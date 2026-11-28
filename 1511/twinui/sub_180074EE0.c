/*
 * XREFs of sub_180074EE0 @ 0x180074EE0
 * Callers:
 *     sub_180035530 @ 0x180035530 (sub_180035530.c)
 *     sub_18005FE40 @ 0x18005FE40 (sub_18005FE40.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006A820 @ 0x18006A820 (sub_18006A820.c)
 *     sub_1803EB5E0 @ 0x1803EB5E0 (sub_1803EB5E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180074EE0(__int64 a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 92) && *(_DWORD *)(a1 + 88) != 1 )
    return sub_1800657A4(a1, a2);
  v2 = *(_QWORD *)(a1 + 136);
  if ( (unsigned int)*a2 != (_DWORD)v2 )
    return sub_1800657A4(a1, a2);
  result = HIDWORD(v2);
  if ( HIDWORD(*a2) != (_DWORD)result )
    return sub_1800657A4(a1, a2);
  return result;
}
