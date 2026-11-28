/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800B1FB0
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800B1E90 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800B5868 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B7CB4 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800B924C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

_BOOL8 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  __int32 v3; // ebx
  bool v4; // zf
  unsigned int v5; // ebx
  BOOL v6; // edi

  v3 = *((_DWORD *)this + 184) ^ a2;
  *((_DWORD *)this + 184) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors(this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  if ( (v3 & 0x20000) != 0 )
    CDefView::_FireEvent(this, 205, 0LL);
  v4 = (v3 & 0x80u) == 0;
  v5 = *((_DWORD *)this + 164);
  v6 = !v4;
  CDefView::_SetUpMenus(this, v5);
  *((_DWORD *)this + 164) = v5;
  return v6;
}
