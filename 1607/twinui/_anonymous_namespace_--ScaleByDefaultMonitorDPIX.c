/*
 * XREFs of _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x180444990
 * Callers:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x180441F48 (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x18044245C (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1804432AC (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x180443DDC (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ScaleByDefaultMonitorDPIX(int nNumber, int *a2)
{
  HMONITOR v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int DpiForMonitor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int nNumerator; // [rsp+30h] [rbp+8h] BYREF
  POINT v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  *a2 = nNumber;
  v4 = MonitorFromPoint(v12, 1u);
  if ( !v4 )
  {
    v5 = -2147418113;
    v6 = 353LL;
    v7 = 2147549183LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v7);
    return v5;
  }
  DpiForMonitor = GetDpiForMonitor(v4, 0LL, &nNumerator, &v12);
  v5 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = (unsigned int)DpiForMonitor;
    v6 = 356LL;
    goto LABEL_3;
  }
  *a2 = MulDiv(nNumber, nNumerator, 96);
  return 0LL;
}
