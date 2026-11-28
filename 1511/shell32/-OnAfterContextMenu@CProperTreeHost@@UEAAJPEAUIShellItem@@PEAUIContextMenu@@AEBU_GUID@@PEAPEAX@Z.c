/*
 * XREFs of ?OnAfterContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIContextMenu@@AEBU_GUID@@PEAPEAX@Z @ 0x180410DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnAfterContextMenu(
        IUnknown **this,
        struct IShellItem *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut = 0LL;
  *a5 = 0LL;
  if ( !a2 )
    goto LABEL_15;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(this[14], &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &ppvOut) < 0 )
    goto LABEL_15;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
  v7 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)SecuritySet);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a2->lpVtbl->GetParent)(a2, &v12);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 1842LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
      goto LABEL_13;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v12 + 56LL))(
           v12,
           *(_QWORD *)SecuritySet,
           0x10000000LL,
           &v14);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 1844LL;
      goto LABEL_9;
    }
    if ( !v14 )
    {
      v8 = -2147024891;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
LABEL_15:
    v8 = -2147467263;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x730,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v7);
LABEL_13:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
LABEL_16:
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
