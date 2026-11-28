/*
 * XREFs of sub_1802A8050 @ 0x1802A8050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802A8050(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 0;
  v4 = sub_1800C1FC8(a1 - 64, a2, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 574, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v4);
  return v5;
}
