/*
 * XREFs of sub_1804CEDE0 @ 0x1804CEDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_1804CEDE0(RTL_SRWLOCK *a1, HSTRING *a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1800D4648(a1 + 3, &v5);
  LODWORD(v3) = WindowsDuplicateString((HSTRING)v3[5].Ptr, a2);
  sub_180141DD8(&v5);
  return (unsigned int)v3;
}
