/*
 * XREFs of ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800BD19C
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BE2F0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180090B28 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BD10C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BD388 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BDD40 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     Template_qq @ 0x18028E614 (Template_qq.c)
 */

void __fastcall CListViewHost::_OnViewModeAndImageSizeChanged(
        enum FOLDERVIEWMODE *this,
        unsigned int a2,
        unsigned int a3)
{
  enum FOLDERVIEWMODE v4; // ebx
  int v6; // edx

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(this, &Shell32_DefView_ViewModeChange_Start, a2, a3);
  if ( *((_DWORD *)this + 90) != v4 || *((_DWORD *)this + 74) != a3 )
  {
    if ( (this[89] & 0x20) == 0 && v4 != FVM_LIST && (unsigned int)LogicalViewModeFromViewMode(v4) == 3 )
    {
      if ( v4 == FVM_SMALLICON )
      {
        if ( a3 > 0x20 || (v6 & 0x20000) != 0 )
          v4 = FVM_THUMBNAIL;
      }
      else if ( a3 <= 0x20 && (v6 & 0x20000) == 0 )
      {
        v4 = FVM_SMALLICON;
      }
    }
    CListViewHost::_SetRedraw((CListViewHost *)this, 0);
    CListViewHost::_SwitchToViewModeAndIconSizeWorker((CListViewHost *)this, this[90], v4, a3);
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)this);
    CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    Template_qq(this, &Shell32_DefView_ViewModeChange_Stop, (unsigned int)v4, a3);
}
