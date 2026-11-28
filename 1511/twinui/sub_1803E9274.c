/*
 * XREFs of sub_1803E9274 @ 0x1803E9274
 * Callers:
 *     sub_1803E9158 @ 0x1803E9158 (sub_1803E9158.c)
 *     sub_1803E9490 @ 0x1803E9490 (sub_1803E9490.c)
 *     sub_1803E95C0 @ 0x1803E95C0 (sub_1803E95C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801E07C0 @ 0x1801E07C0 (sub_1801E07C0.c)
 */

__int64 __fastcall sub_1803E9274(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r10d
  _DWORD *v7; // r9

  v2 = sub_180095C50(a2, dword_1806C5F48);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, &dword_18060C3E0) )
  {
    *v4 = v5;
  }
  else if ( *v7 == -1811144131 && v7[1] == 1239112668 && v7[2] == -203125610 && v7[3] == 1888656367 )
  {
    *v4 = v5 + 8;
  }
  else
  {
    return (unsigned int)sub_1801E07C0(v5 + 120, v7);
  }
  return v6;
}
