/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800BD24C
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BD388 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180022220 (-_ClearItemPositions@CListViewHost@@AEAAXXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180090B28 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x180448E3C (-_SetTileViewInfo@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_OnPreViewModeSwitch(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8

  if ( a3 == FVM_TILE )
    CListViewHost::_SetTileViewInfo(this);
  v6 = 0;
  if ( a2 )
    CListViewHost::_ClearItemPositions(this);
  if ( (*((_DWORD *)this + 89) & 0x20000) != 0 )
  {
    v8 = LogicalViewModeFromViewMode(a3);
    v10 = 0LL;
    if ( v8 == 3 )
      v10 = (unsigned int)v9;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
      *((_QWORD *)this + 38),
      v9,
      v10,
      0LL);
  }
  v7 = *((_DWORD *)this + 89);
  if ( a3 == FVM_THUMBNAIL )
    v6 = 0x200000;
  if ( (v7 & 0x200000) != 0 && (a3 != FVM_TILE || (v7 & 0x2000000) != 0) )
    v6 |= 0x20u;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
    *((_QWORD *)this + 38),
    2097184LL,
    v6,
    0LL);
}
