/*
 * XREFs of _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x180349148
 * Callers:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x180345CC0 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x180349F04 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::NotePositioner::OverlapsExisting(const tagRECT *rect, _DWORD *a2)
{
  HRESULT v4; // eax
  _DWORD *i; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int pValue; // [rsp+30h] [rbp+8h] BYREF

  pValue = 10;
  v4 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10, &pValue);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2C2u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
  for ( i = *(_DWORD **)&rect[4].left; i != *(_DWORD **)&rect[4].right; i += 4 )
  {
    if ( (int)abs32(*i - *a2) < pValue && (int)abs32(i[1] - a2[1]) < pValue )
      return 1;
  }
  return 0;
}
