/*
 * XREFs of ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180489170
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x18010B99C (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18048BF20 (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x18048C5C0 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@AEBU_GUID@@PEAPEAX@Z @ 0x18048CC58 (-s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIS.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::CreateViewObject(
        CHomeGroupUserGroupedFolder *this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  CHomeGroupUserGroupedFolder *v4; // r15
  HRESULT Instance; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  const struct _GUID *v12; // r9
  __int64 v13; // rax
  struct IShellFolderViewCB *v15; // [rsp+30h] [rbp-30h] BYREF
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0LL;
  v4 = (CHomeGroupUserGroupedFolder *)((char *)this - 24);
  Instance = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
  if ( Instance >= 0 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
    if ( v10 || *((_DWORD *)this + 30) == 1 )
    {
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
      if ( v13 || *((_DWORD *)this + 30) == 1 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, IShellView **))(**((_QWORD **)this + 14) + 64LL))(
                               *((_QWORD *)this + 14),
                               a2,
                               a3,
                               a4);
      Instance = CHomeGroupUserGroupedFolder::_ConvertItem(
                   v4,
                   FEM_NAVIGATION,
                   0LL,
                   0,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v15);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, _QWORD, const GUID *, const struct _GUID *, IShellView **))v15->lpVtbl[3].MessageSFVCB)(
                     v15,
                     0LL,
                     &BHID_SFViewObject,
                     a3,
                     a4);
LABEL_15:
        ((void (__fastcall *)(struct IShellFolderViewCB *))v15->lpVtbl[2].MessageSFVCB)(v15);
      }
    }
    else
    {
      memset_0(&pcsfv, 0, sizeof(pcsfv));
      v11 = *((_QWORD *)this + 14);
      pcsfv.cbSize = 32;
      Instance = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, struct IShellFolderViewCB **))(*(_QWORD *)v11 + 64LL))(
                   v11,
                   a2,
                   &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                   &v15);
      if ( Instance >= 0 )
      {
        Instance = CHomeGroupUserGroupedViewCB::s_CreateInstance(
                     *((const struct _ITEMIDLIST_ABSOLUTE **)this + 12),
                     *((struct IUnknown **)this + 14),
                     v15,
                     v12,
                     (void **)&pcsfv.psfvcb);
        if ( Instance >= 0 )
        {
          QISearch(
            v4,
            &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit,
            &GUID_000214e6_0000_0000_c000_000000000046,
            (void **)&pcsfv.pshf);
          Instance = SHCreateShellFolderView(&pcsfv, a4);
          SafeRelease<IViewSettings>((__int64 *)&pcsfv.pshf);
          SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)&pcsfv.psfvcb);
        }
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)Instance;
}
