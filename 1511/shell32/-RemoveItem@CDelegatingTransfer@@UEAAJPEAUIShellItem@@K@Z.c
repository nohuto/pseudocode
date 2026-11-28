/*
 * XREFs of ?RemoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180299580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x1802980D4 (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x18029822C (--1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180299A20 (-_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180299B4C (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::RemoveItem(
        struct ITransferAdviseSink **this,
        struct IShellItem *a2,
        unsigned int a3)
{
  int Transfer; // esi
  const struct _GUID *v7; // r8
  struct ITransferSource *v9; // [rsp+20h] [rbp-58h] BYREF
  void *v10; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-48h] BYREF

  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v9);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v11,
      this[7],
      v9);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(this - 1), a2, v7, &v10);
    if ( Transfer >= 0 )
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, _QWORD))v9->lpVtbl->RemoveItem)(v9, v10, a3);
    ((void (__fastcall *)(struct ITransferSource *))v9->lpVtbl->Release)(v9);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v11);
  }
  return (unsigned int)Transfer;
}
