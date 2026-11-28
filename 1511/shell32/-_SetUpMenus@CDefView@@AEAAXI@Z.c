/*
 * XREFs of ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180085B80
 * Callers:
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180081E30 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18008596C (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180087214 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180088208 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180088268 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800859A8 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x180085AF0 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     Shell_MergeMenus @ 0x1800C4DE0 (Shell_MergeMenus.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_SetUpMenus(CDefView *this, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rbp
  __int64 v6; // rdi
  HMENU v7; // rax
  HMENU v8; // rdi
  HMENU v9; // rbx
  HMENU v10; // rax
  HMENU v11; // rbx
  HMENU v12; // rax
  HMENU v13; // rax
  CDefView *v14; // rcx
  HMENU v15; // rbx
  HMENU v16; // rax
  int MenuItemCount; // eax
  CBaseShellFolderViewCB *v18; // rbx
  int (*v19)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  HMENU MenuW; // rax
  HMENU SubMenu; // rbx
  HMENU v22; // rax
  HMENU v23; // rbx
  HMENU v24; // rax
  __int64 v25; // [rsp+30h] [rbp-58h] BYREF
  int v26; // [rsp+38h] [rbp-50h]
  int v27; // [rsp+3Ch] [rbp-4Ch]
  int v28; // [rsp+40h] [rbp-48h]
  __int64 v29; // [rsp+48h] [rbp-40h]
  __int128 v30; // [rsp+50h] [rbp-38h] BYREF
  int v31; // [rsp+60h] [rbp-28h]
  int v32; // [rsp+64h] [rbp-24h]

  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
    return;
  if ( !*((_QWORD *)this + 69) )
    return;
  CDefView::_OnDeactivate(this);
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
    return;
  v6 = *((_QWORD *)this + 69);
  v31 = 0;
  v32 = 0;
  v30 = 0LL;
  *((_QWORD *)this + 83) = Menu;
  (*(void (__fastcall **)(__int64, HMENU, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, Menu, &v30);
  if ( a2 == 2 )
  {
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD8);
    v8 = MenuW;
    if ( !MenuW )
      goto LABEL_9;
    SubMenu = GetSubMenu(MenuW, 0);
    v22 = (HMENU)SHGetMenuFromID(v5, 0x8000LL);
    Shell_MergeMenus(v22, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
    v23 = GetSubMenu(v8, 1);
    v24 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v24, v23, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
    goto LABEL_8;
  }
  v7 = LoadMenuW(g_hinst, (LPCWSTR)0xD9);
  v8 = v7;
  if ( v7 )
  {
    v9 = GetSubMenu(v7, 0);
    v10 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v10, v9, 0, 0, 0xFFFFFFFF, 3u);
    v11 = GetSubMenu(v8, 1);
    v12 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v12, v11, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
LABEL_8:
    v13 = GetSubMenu(v8, 2);
    CDefView::_MergeViewMenu(v14, v5, v13);
    v15 = GetSubMenu(v8, 3);
    v16 = (HMENU)SHGetMenuFromID(v5, 33024LL);
    Shell_MergeMenus(v16, v15, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(v8);
  }
LABEL_9:
  MenuItemCount = GetMenuItemCount(v5);
  v18 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  v26 = MenuItemCount - 1;
  v25 = (__int64)v5;
  v27 = 29184;
  v28 = 29439;
  v29 = 0LL;
  if ( v18 )
  {
    v19 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v18 + 24LL);
    if ( v19 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v18, 1u, 0LL, (__int64)&v25);
    else
      ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD, __int64 *))v19)(v18, 1LL, 0LL, &v25);
  }
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**((_QWORD **)this + 69) + 48LL))(
    *((_QWORD *)this + 69),
    v5,
    0LL,
    *((_QWORD *)this + 79));
}
