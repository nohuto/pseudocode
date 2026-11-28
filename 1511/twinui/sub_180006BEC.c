/*
 * XREFs of sub_180006BEC @ 0x180006BEC
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 */

__int64 *__fastcall sub_180006BEC(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *a2;
  v2 = v5;
  sub_180006B9C(&v5);
  v5 = *a1;
  *a1 = v2;
  sub_1801357AC(&v5);
  return a1;
}
