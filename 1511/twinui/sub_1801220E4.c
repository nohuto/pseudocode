/*
 * XREFs of sub_1801220E4 @ 0x1801220E4
 * Callers:
 *     sub_1801225B8 @ 0x1801225B8 (sub_1801225B8.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 */

__int64 __fastcall sub_1801220E4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180114274(a1 + 96);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 24;
  }
  else
  {
    if ( (dword_1807607F4 & 1) == 0 )
    {
      dword_1807607F4 |= 1u;
      qword_18075FD48 = 0LL;
      qword_18075FD50 = 0LL;
      xmmword_18075FD38 = (__int128)stru_1805F16B8;
    }
    v2 = sub_1800AF7EC((_QWORD *)(a1 + 16), &xmmword_18075FD38, 1LL);
    v3 = v2;
    if ( v2 >= 0 )
      return 0LL;
    v5 = 30;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v2);
  return v3;
}
