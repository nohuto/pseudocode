/*
 * XREFs of sub_180128AEC @ 0x180128AEC
 * Callers:
 *     sub_180128A30 @ 0x180128A30 (sub_180128A30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180128AEC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  BOOL v4; // eax
  _QWORD *v5; // r8
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( *a2 == -1848530326 && a2[1] == 1121008477 && a2[2] == 845698720 && a2[3] == -1999320207 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = sub_180095C50(a2, &xmmword_180611B90);
    v7 = 0;
    if ( v4 )
      *v5 = v6 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
