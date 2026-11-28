/*
 * XREFs of ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180022220
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800BC448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BD24C (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180447078 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x18002C168 (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 */

void __fastcall CListViewHost::_ClearItemPositions(CListViewHost *this)
{
  *((_DWORD *)this + 70) &= 0xFFFFFFFC;
  if ( (*((_BYTE *)this + 356) & 0x20) == 0 )
    CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy((char *)this + 200);
}
