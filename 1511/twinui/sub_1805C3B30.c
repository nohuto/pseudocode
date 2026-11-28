/*
 * XREFs of sub_1805C3B30 @ 0x1805C3B30
 * Callers:
 *     sub_1801716D0 @ 0x1801716D0 (sub_1801716D0.c)
 *     sub_1801716E0 @ 0x1801716E0 (sub_1801716E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C3B30(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // r8d
  unsigned int v6; // eax

  if ( a4 )
  {
    *(_QWORD *)a4 = 0LL;
    *(_DWORD *)(a4 + 12) = a1[26];
    *(_DWORD *)(a4 + 8) = a1[27];
  }
  if ( a5 )
  {
    *(_QWORD *)a5 = 0LL;
    *(_DWORD *)(a5 + 12) = a1[25];
    v5 = a1[30];
    *(_DWORD *)(a5 + 8) = v5;
    if ( a1[10] == 1 )
    {
      v6 = a1[24];
      if ( a1[30] > v6 )
        v6 = a1[30];
      *(_DWORD *)(a5 + 8) = v6;
      *(_DWORD *)a5 = v6 - v5;
    }
  }
  return 0LL;
}
