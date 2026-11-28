/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18003FCA4
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18003FB80 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18003B1A8 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003D390 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18003E814 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003EB80 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  unsigned __int32 v3; // edi
  int v4; // ebx

  v3 = *((_DWORD *)this + 184) ^ a2;
  *((_DWORD *)this + 184) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors((struct IViewSettings **)this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  if ( (v3 & 0x20000) != 0 )
    CDefView::_FireEvent(this, 205, 0LL);
  v4 = *((_DWORD *)this + 164);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 164) = v4;
  return (v3 >> 7) & 1;
}
