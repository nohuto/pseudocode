/*
 * XREFs of _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1804432AC
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x18044234C (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x18044B5E8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x180444990 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::MoveIntoRectIfNeeded(int *a1, int *a2, int *a3, __int64 a4)
{
  int v4; // r14d
  int v7; // esi
  int v11; // eax
  int v12; // r11d
  int v13; // r10d
  int v14; // ebp
  int v15; // edx
  int v16; // r9d
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int128 v23; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *a3;
  v7 = a3[1];
  if ( *a3 >= *a1 && v4 + *a2 <= a1[2] && v7 >= a1[1] && v7 + a2[1] <= a1[3] )
    return 0;
  v11 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x204,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = 10;
  v13 = 10;
  LODWORD(v23) = *a3;
  DWORD2(v23) = *a2 + *a3;
  DWORD1(v23) = a3[1];
  HIDWORD(v23) = DWORD1(v23) + a2[1];
  *(_OWORD *)a4 = v23;
  v14 = a2[1];
  v15 = a1[2] - *a1;
  v16 = a1[3] - a1[1];
  v17 = v15 - 20;
  if ( *a2 < v15 - 20 )
    v17 = *a2;
  v18 = a1[3] - a1[1] - 20;
  if ( v14 < v18 )
    v18 = a2[1];
  if ( v17 < 0 )
  {
    v17 = a1[2] - *a1;
    if ( *a2 < v15 )
      v17 = *a2;
    if ( v17 >= v15 )
      v12 = 0;
    else
      v12 = (v15 - v17) / 2;
  }
  if ( v18 < 0 )
  {
    v18 = a1[3] - a1[1];
    if ( v14 < v16 )
      v18 = a2[1];
    if ( v18 >= v16 )
      v13 = 0;
    else
      v13 = (v16 - v18) / 2;
  }
  if ( v4 <= *a1 )
  {
    *(_DWORD *)a4 = v12;
    *(_DWORD *)(a4 + 8) = v17 + v12;
  }
  v19 = a1[2];
  if ( v4 >= v19 || *(_DWORD *)(a4 + 8) >= v19 )
  {
    v20 = v19 - v17 - v12;
    *(_DWORD *)a4 = v20;
    *(_DWORD *)(a4 + 8) = v17 + v20;
  }
  if ( v7 <= a1[1] )
  {
    *(_DWORD *)(a4 + 4) = v13;
    *(_DWORD *)(a4 + 12) = v18 + v13;
  }
  v21 = a1[3];
  if ( v7 >= v21 || *(_DWORD *)(a4 + 12) >= v21 )
  {
    v22 = v21 - v18 - v13;
    *(_DWORD *)(a4 + 4) = v22;
    *(_DWORD *)(a4 + 12) = v18 + v22;
  }
  return 1;
}
