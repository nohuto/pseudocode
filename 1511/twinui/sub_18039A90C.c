/*
 * XREFs of sub_18039A90C @ 0x18039A90C
 * Callers:
 *     sub_18039C410 @ 0x18039C410 (sub_18039C410.c)
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 *     sub_18039D620 @ 0x18039D620 (sub_18039D620.c)
 *     sub_18039DBDC @ 0x18039DBDC (sub_18039DBDC.c)
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 *     sub_1803A1FB4 @ 0x1803A1FB4 (sub_1803A1FB4.c)
 *     sub_1803A4910 @ 0x1803A4910 (sub_1803A4910.c)
 *     sub_1803A9AA4 @ 0x1803A9AA4 (sub_1803A9AA4.c)
 *     sub_1803A9C28 @ 0x1803A9C28 (sub_1803A9C28.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B1B84 @ 0x1803B1B84 (sub_1803B1B84.c)
 *     sub_1803B92D0 @ 0x1803B92D0 (sub_1803B92D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18039A90C(LPVOID *a1)
{
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
