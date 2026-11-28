/*
 * XREFs of sub_1803CDCF0 @ 0x1803CDCF0
 * Callers:
 *     sub_1803CD334 @ 0x1803CD334 (sub_1803CD334.c)
 *     sub_1803D01A4 @ 0x1803D01A4 (sub_1803D01A4.c)
 *     sub_18040FF5C @ 0x18040FF5C (sub_18040FF5C.c)
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 *     sub_1804FF4A4 @ 0x1804FF4A4 (sub_1804FF4A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CDCF0(_QWORD *a1, int a2)
{
  unsigned int v2; // esi
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 >= 0 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 56LL))(*a1, &v4) >= 0 && v4 == 2 )
    return (unsigned int)-2147023673;
  return v2;
}
