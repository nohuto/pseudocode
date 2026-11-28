/*
 * XREFs of sub_18023B9F0 @ 0x18023B9F0
 * Callers:
 *     sub_18023BC4C @ 0x18023BC4C (sub_18023BC4C.c)
 *     sub_18023E690 @ 0x18023E690 (sub_18023E690.c)
 *     sub_180262480 @ 0x180262480 (sub_180262480.c)
 *     sub_180449730 @ 0x180449730 (sub_180449730.c)
 * Callees:
 *     sub_1802444D8 @ 0x1802444D8 (sub_1802444D8.c)
 */

__int64 (__fastcall **__fastcall sub_18023B9F0(__int64 a1))()
{
  bool v1; // zf
  __int64 (__fastcall **result)(); // rax

  v1 = *(_DWORD *)(a1 + 8) == 0;
  result = off_18061D5C0;
  *(_QWORD *)a1 = off_18061D5C0;
  if ( !v1 )
    return (__int64 (__fastcall **)())sub_1802444D8(a1);
  return result;
}
