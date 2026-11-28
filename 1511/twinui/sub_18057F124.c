/*
 * XREFs of sub_18057F124 @ 0x18057F124
 * Callers:
 *     sub_1803E18C0 @ 0x1803E18C0 (sub_1803E18C0.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18057F248 @ 0x18057F248 (sub_18057F248.c)
 */

__int64 __fastcall sub_18057F124(_QWORD *a1)
{
  int v1; // ebx
  HANDLE hProcess; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  unknown_libname_1(&hProcess);
  v1 = sub_1800B2E90(0x1000u, 0, &hProcess);
  if ( v1 >= 0 )
    v1 = sub_18057F248(hProcess);
  sub_1800B31EC(&hProcess);
  return (unsigned int)v1;
}
