/*
 * XREFs of ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180437A84
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18043D07C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 * Callees:
 *     CDBurn_GetStagingPathOrNormalPath @ 0x18000ACBC (CDBurn_GetStagingPathOrNormalPath.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetDefaultSaveLocationFromItem @ 0x1804FE16C (GetDefaultSaveLocationFromItem.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 */

__int64 __fastcall GetTargetFileSystemPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  int StagingPathOrNormalPath; // eax
  __int64 v5; // rdx
  int DefaultSaveLocationFromItem; // esi
  __int64 v7; // r8
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  if ( (int)SHGetTargetItem((_anonymous_namespace_ *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12) >= 0 )
  {
    StagingPathOrNormalPath = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64, unsigned __int16 **))(*(_QWORD *)v12 + 40LL))(
                                v12,
                                2147844096LL,
                                a2);
LABEL_15:
    DefaultSaveLocationFromItem = StagingPathOrNormalPath;
    goto LABEL_16;
  }
  if ( (unsigned int)IsLibrary(a1) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a1, v5, &v10);
    if ( DefaultSaveLocationFromItem >= 0 )
      DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(
                                      v10,
                                      2147844096LL,
                                      a2);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    *(_QWORD *)v11 = 0LL;
    DefaultSaveLocationFromItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))lpVtbl->BindToHandler)(
                                    a1,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_77f295d5_2d6f_4e19_b8ae_322f3e721ab5,
                                    v11);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      v10 = 0LL;
      DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v11 + 32LL))(
                                      *(_QWORD *)v11,
                                      &v10);
      if ( DefaultSaveLocationFromItem >= 0 )
        DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(
                                        v10,
                                        2147844096LL,
                                        a2);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    }
    if ( *(_QWORD *)v11 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
  }
  if ( DefaultSaveLocationFromItem < 0 )
  {
    StagingPathOrNormalPath = CDBurn_GetStagingPathOrNormalPath((__int64)a1, a2, v7);
    goto LABEL_15;
  }
LABEL_16:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)DefaultSaveLocationFromItem;
}
