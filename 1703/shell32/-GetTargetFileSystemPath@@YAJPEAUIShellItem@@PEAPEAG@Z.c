/*
 * XREFs of ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803C466C
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803C93A4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18008F1F4 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CDBurn_GetStagingPathOrNormalPath @ 0x1801B8E88 (CDBurn_GetStagingPathOrNormalPath.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801D83A0 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C4418 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetTargetFileSystemPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  int StagingPathOrNormalPath; // eax
  const struct _GUID *v5; // rdx
  int DefaultSaveLocationFromItem; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  void *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  void *v11; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11) >= 0 )
  {
    StagingPathOrNormalPath = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v11 + 40LL))(
                                v11,
                                2147844096LL,
                                a2);
LABEL_15:
    DefaultSaveLocationFromItem = StagingPathOrNormalPath;
    goto LABEL_16;
  }
  if ( (unsigned int)IsLibrary(a1) )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a1, v5, &v9);
    if ( DefaultSaveLocationFromItem >= 0 )
      DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v9 + 40LL))(
                                      v9,
                                      2147844096LL,
                                      a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v10 = 0LL;
    DefaultSaveLocationFromItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
                                    a1,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_77f295d5_2d6f_4e19_b8ae_322f3e721ab5,
                                    &v10);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      v9 = 0LL;
      DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 32LL))(v10, &v9);
      if ( DefaultSaveLocationFromItem >= 0 )
        DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v9 + 40LL))(
                                        v9,
                                        2147844096LL,
                                        a2);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( DefaultSaveLocationFromItem < 0 )
  {
    StagingPathOrNormalPath = CDBurn_GetStagingPathOrNormalPath((__int64)a1, a2);
    goto LABEL_15;
  }
LABEL_16:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  return (unsigned int)DefaultSaveLocationFromItem;
}
