/*
 * XREFs of sub_1801FA5D4 @ 0x1801FA5D4
 * Callers:
 *     sub_1801F76BC @ 0x1801F76BC (sub_1801F76BC.c)
 *     sub_1801F7F24 @ 0x1801F7F24 (sub_1801F7F24.c)
 *     sub_1801F8180 @ 0x1801F8180 (sub_1801F8180.c)
 *     sub_1801FF3F0 @ 0x1801FF3F0 (sub_1801FF3F0.c)
 *     sub_1801FF4F0 @ 0x1801FF4F0 (sub_1801FF4F0.c)
 * Callees:
 *     sub_1801FDDB8 @ 0x1801FDDB8 (sub_1801FDDB8.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 */

__int64 *__fastcall sub_1801FA5D4(__int64 *a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_1801FDDB8(&v5);
    v5 = *a1;
    *a1 = v3;
    sub_1801FDDE8(&v5);
  }
  return a1;
}
