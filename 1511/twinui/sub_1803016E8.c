/*
 * XREFs of sub_1803016E8 @ 0x1803016E8
 * Callers:
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_1802FD6F0 @ 0x1802FD6F0 (sub_1802FD6F0.c)
 * Callees:
 *     sub_1803014F8 @ 0x1803014F8 (sub_1803014F8.c)
 *     sub_180301A4C @ 0x180301A4C (sub_180301A4C.c)
 */

__int64 __fastcall sub_1803016E8(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  result = sub_180301A4C();
  if ( (int)result >= 0 )
    return sub_1803014F8(a1, &v5, a1);
  return result;
}
