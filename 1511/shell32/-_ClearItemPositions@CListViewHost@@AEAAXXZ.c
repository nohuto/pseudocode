/*
 * XREFs of ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180443874
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800EA9F8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800EBADC (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180444248 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x1800938FC (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 */

void __fastcall CListViewHost::_ClearItemPositions(CListViewHost *this)
{
  *((_DWORD *)this + 70) &= 0xFFFFFFFC;
  if ( (*((_BYTE *)this + 356) & 0x20) == 0 )
    CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy((struct _DPA **)this + 25);
}
