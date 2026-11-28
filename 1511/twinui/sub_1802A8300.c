/*
 * XREFs of sub_1802A8300 @ 0x1802A8300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 */

__int64 __fastcall sub_1802A8300(__int64 a1, volatile signed __int32 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1802A7D74(a1 - 64, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 221, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v2);
  return v3;
}
