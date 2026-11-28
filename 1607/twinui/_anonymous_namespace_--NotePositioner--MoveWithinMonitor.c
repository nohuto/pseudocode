/*
 * XREFs of _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x1804437CC
 * Callers:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x1804416D4 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::NotePositioner::MoveWithinMonitor(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  int v3; // r10d
  int v4; // ebx
  int v5; // r9d
  int v6; // r11d
  int v7; // edi
  int v8; // esi

  v3 = a1[4];
  v4 = a1[2];
  v5 = a1[5];
  v6 = a1[3];
  v7 = a3[2] - *a3;
  v8 = a3[3] - a3[1];
  if ( v3 - v4 < v7 )
    v7 = v3 - v4;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  if ( v5 - v6 < v8 )
    v8 = v5 - v6;
  if ( *(_DWORD *)a2 >= v3 || *(_DWORD *)(a2 + 8) >= v3 )
  {
    *(_DWORD *)(a2 + 8) = v3;
    *(_DWORD *)a2 = v3 - v7;
  }
  else if ( *(_DWORD *)a2 <= v4 )
  {
    *(_DWORD *)a2 = v4;
    *(_DWORD *)(a2 + 8) = v4 + v7;
  }
  if ( *(_DWORD *)(a2 + 4) >= v5 || *(_DWORD *)(a2 + 12) >= v5 )
  {
    *(_DWORD *)(a2 + 12) = v5;
    *(_DWORD *)(a2 + 4) = v5 - v8;
  }
  else if ( *(_DWORD *)(a2 + 4) <= v6 )
  {
    *(_DWORD *)(a2 + 4) = v6;
    *(_DWORD *)(a2 + 12) = v6 + v8;
  }
  return a2;
}
