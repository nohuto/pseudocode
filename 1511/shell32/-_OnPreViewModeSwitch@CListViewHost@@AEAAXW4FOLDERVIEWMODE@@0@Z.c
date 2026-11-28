/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800EBADC
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800EB75C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     LogicalViewModeFromViewMode @ 0x1800DC534 (LogicalViewModeFromViewMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180443874 (-_ClearItemPositions@CListViewHost@@AEAAXXZ.c)
 *     ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x180446438 (-_SetTileViewInfo@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_OnPreViewModeSwitch(CListViewHost *this, enum FOLDERVIEWMODE a2, int a3)
{
  unsigned int v6; // ebp
  int v7; // eax
  unsigned int v8; // esi

  if ( a3 == 6 )
    CListViewHost::_SetTileViewInfo(this);
  v6 = 0;
  if ( a2 )
    CListViewHost::_ClearItemPositions(this);
  if ( (*((_DWORD *)this + 89) & 0x20000) != 0 )
  {
    v8 = 0;
    if ( (unsigned int)LogicalViewModeFromViewMode(a3) == 3 )
      v8 = 0x20000;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
      *((_QWORD *)this + 38),
      0x20000LL,
      v8,
      0LL);
  }
  v7 = *((_DWORD *)this + 89);
  if ( a3 == 5 )
    v6 = 0x200000;
  if ( (v7 & 0x200000) != 0 && (a3 != 6 || (v7 & 0x2000000) != 0) )
    v6 |= 0x20u;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
    *((_QWORD *)this + 38),
    2097184LL,
    v6,
    0LL);
}
