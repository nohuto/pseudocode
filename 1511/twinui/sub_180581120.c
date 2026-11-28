/*
 * XREFs of sub_180581120 @ 0x180581120
 * Callers:
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_180581180 @ 0x180581180 (sub_180581180.c)
 */

__int64 __fastcall sub_180581120(_QWORD *a1)
{
  int v2; // ebx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  unknown_libname_1(&v4);
  v2 = sub_1800B2E90(0x400u, 0, &v4);
  if ( v2 >= 0 )
    v2 = sub_180581180(v4, a1);
  sub_1800B31EC(&v4);
  return (unsigned int)v2;
}
