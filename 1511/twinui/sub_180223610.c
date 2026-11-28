/*
 * XREFs of sub_180223610 @ 0x180223610
 * Callers:
 *     sub_180223650 @ 0x180223650 (sub_180223650.c)
 * Callees:
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 */

__int64 (__fastcall **__fastcall sub_180223610(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax
  volatile signed __int32 *v3; // rcx

  result = off_180662A00;
  *a1 = off_180662A00;
  v3 = (volatile signed __int32 *)a1[71];
  if ( v3 )
  {
    result = (__int64 (__fastcall **)())sub_18021A94C(v3);
    a1[71] = 0LL;
  }
  return result;
}
