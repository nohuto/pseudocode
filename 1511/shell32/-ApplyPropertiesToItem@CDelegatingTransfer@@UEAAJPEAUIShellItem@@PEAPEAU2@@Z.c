/*
 * XREFs of ?ApplyPropertiesToItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180298470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x1802980D4 (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x18029822C (--1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180299A20 (-_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180299B4C (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::ApplyPropertiesToItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  __int64 v6; // rsi
  const struct _GUID *v7; // r8
  struct ITransferSource *v9; // [rsp+20h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0LL;
  LODWORD(v6) = CDelegatingTransfer::_GetTransfer(
                  (CDelegatingTransfer *)((char *)this - 8),
                  a2,
                  &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
                  (void **)&v9);
  if ( (int)v6 >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v11,
      *((struct ITransferAdviseSink **)this + 7),
      v9);
    v6 = *((_QWORD *)this + 8);
    if ( v6 )
      LODWORD(v6) = ((__int64 (__fastcall *)(struct ITransferSource *, _QWORD))v9->lpVtbl->SetProperties)(
                      v9,
                      *((_QWORD *)this + 8));
    if ( (int)v6 >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
      LODWORD(v6) = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)((char *)this - 8), a2, v7, &v10);
      if ( (int)v6 >= 0 )
        LODWORD(v6) = ((__int64 (__fastcall *)(struct ITransferSource *, void *, struct IShellItem **))v9->lpVtbl->ApplyPropertiesToItem)(
                        v9,
                        v10,
                        a3);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    }
    ((void (__fastcall *)(struct ITransferSource *))v9->lpVtbl->Release)(v9);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)v6;
}
