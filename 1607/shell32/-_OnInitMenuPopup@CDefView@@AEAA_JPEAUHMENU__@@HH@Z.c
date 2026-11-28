/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801599FC
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18015A178 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHPrettyMenuForDefcm @ 0x1800737C4 (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x18008796C (SHPrepareMenuForDefcm.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180158678 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159BBC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18015A2D0 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18015CD18 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     Def_InitFileCommands @ 0x18018E83C (Def_InitFileCommands.c)
 *     Def_InitEditCommands @ 0x18018E8F8 (Def_InitEditCommands.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180190FC4 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?HasClientItems@@YAHPEAUHMENU__@@@Z @ 0x180194B50 (-HasClientItems@@YAHPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x18028D32C (-_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18028D990 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x1804F5A5C (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     SHUnprepareMenuForDefcm @ 0x1804F5D24 (SHUnprepareMenuForDefcm.c)
 */

__int64 __fastcall CDefView::_OnInitMenuPopup(CDefView *this, struct _GUID *a2, UINT item, unsigned __int16 a4)
{
  HMENU v4; // rbx
  UINT MenuItemID; // eax
  unsigned int v11; // eax
  IUnknown **v12; // r14
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // r12d
  int v18; // ebx
  IUnknown **v19; // rcx
  _QWORD *v20; // r8
  struct IUnknownVtbl *lpVtbl; // rax
  void *v22; // [rsp+40h] [rbp-59h] BYREF
  struct IContextMenu *v23; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v25[2]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = (HMENU)*((_QWORD *)this + 83);
  if ( v4 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(v4, item, 1, &mii) )
    {
      if ( (struct _GUID *)mii.hSubMenu == a2 )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            _RemoveContextMenuItems((HMENU)a2);
            SHUnprepareMenuForDefcm((HMENU)a2);
            v12 = (IUnknown **)((char *)this + 568);
            IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
            SafeRelease<IShellItemArray>((__int64 *)this + 71);
            v13 = *((_DWORD *)this + 164);
            if ( v13 == 2 )
            {
              v14 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v14, a2, 28672LL, 0LL, 0LL, 0LL);
              v22 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v22);
              v15 = *((_QWORD *)this + 67);
              v16 = *((_QWORD *)this + 78);
              v23 = 0LL;
              (*(void (__fastcall **)(__int64, __int64, GUID *, struct IContextMenu **))(*(_QWORD *)v15 + 64LL))(
                v15,
                v16,
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v23);
              v25[0] = (struct IContextMenu *)v22;
              v25[1] = v23;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v25);
              SafeRelease<IShellItemArray>((__int64 *)&v22);
              SafeRelease<IShellItemArray>((__int64 *)&v23);
            }
            else if ( v13 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 67) + 64LL))(
                *((_QWORD *)this + 67),
                *((_QWORD *)this + 78),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 568);
            }
            v17 = SHPrepareMenuForDefcm((HMENU)a2, 0, 0, 0x7700u, 30976);
            if ( *v12 )
            {
              v18 = 65568;
              if ( GetKeyState(16) < 0 )
                v18 = 65824;
              IUnknown_SetSite(*v12, (IUnknown *)this);
              ((void (__fastcall *)(IUnknown *, struct _GUID *, _QWORD, __int64, int, int))(*v12)->lpVtbl[1].QueryInterface)(
                *v12,
                a2,
                0LL,
                30464LL,
                30976,
                v18);
            }
            SHPrettyMenuForDefcm((HMENU)a2, 0, 0x7700u, 0x7900u, v17);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 89), (IUnknown *)this);
            v11 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v11, a2, 28672LL, *((_QWORD *)this + 89), 0, this);
            IUnknown_SetSite(*((IUnknown **)this + 89), 0LL);
            CDefView::_SetEditMenus(this, (HMENU)a2);
            _SHPrettyMenu((HMENU)a2);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu(this, (HMENU)a2);
            break;
        }
      }
    }
  }
  MenuItemID = GetMenuItemID((HMENU)a2, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (unsigned __int64)a2,
    (unsigned __int16)item | (unsigned __int64)(a4 << 16),
    0LL,
    (int *)&v22);
  if ( !(_DWORD)v22 )
  {
    if ( *((_QWORD *)this + 83) )
    {
      if ( *((_QWORD *)this + 105) )
      {
        if ( (unsigned int)HasClientItems((HMENU)a2) )
        {
          v19 = (IUnknown **)*((_QWORD *)this + 105);
          if ( v19 )
          {
            v20 = (_QWORD *)(((unsigned __int16)item << 16) | 0x7200LL);
            lpVtbl = (*v19)[3].lpVtbl;
            if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v19, 7u, v20, a2);
            else
              ((void (__fastcall *)(IUnknown **, __int64, _QWORD *, struct _GUID *))lpVtbl)(v19, 7LL, v20, a2);
          }
        }
      }
    }
  }
  return 0LL;
}
