/*
 * XREFs of sub_180090328 @ 0x180090328
 * Callers:
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_1803FBB20 @ 0x1803FBB20 (sub_1803FBB20.c)
 *     sub_1803FF5F8 @ 0x1803FF5F8 (sub_1803FF5F8.c)
 * Callees:
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 *__fastcall sub_180090328(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_1800902D8(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800905C0(&v5);
  }
  return a1;
}
