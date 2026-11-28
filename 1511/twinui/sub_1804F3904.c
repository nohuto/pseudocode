/*
 * XREFs of sub_1804F3904 @ 0x1804F3904
 * Callers:
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 * Callees:
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

_QWORD *__fastcall sub_1804F3904(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax

  sub_1800E9440((__int64)a1);
  *a1 = off_18061EB38;
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 44));
  sub_1800A30F0((__int64)(a1 + 3), a2 + 1);
  a1[3] = off_18069B608;
  a1[43] = a2[41];
  return a1;
}
