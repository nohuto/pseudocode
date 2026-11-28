/*
 * XREFs of sub_1803F5DA0 @ 0x1803F5DA0
 * Callers:
 *     sub_1803EDF30 @ 0x1803EDF30 (sub_1803EDF30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180044184 @ 0x180044184 (sub_180044184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_1803F5CA0 @ 0x1803F5CA0 (sub_1803F5CA0.c)
 */

__int64 __fastcall sub_1803F5DA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 72) && (v5 = sub_180044184(*(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 60), &v9), *(_DWORD *)v5 == 1) )
  {
    sub_1803F5CA0((__int64 *)&v7, (__int64 *)(v5 + 16));
    sub_180007414((_QWORD *)&v7 + 1);
    *a3 = *((_QWORD *)&v7 + 1);
  }
  else
  {
    v3 = -2147319765;
    sub_1800E45D0(
      (int)retaddr,
      237,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      -2147319765);
  }
  sub_1801E3DF0((__int64 *)&v7);
  return v3;
}
