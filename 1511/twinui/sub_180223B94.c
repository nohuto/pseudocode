/*
 * XREFs of sub_180223B94 @ 0x180223B94
 * Callers:
 *     sub_1802237C4 @ 0x1802237C4 (sub_1802237C4.c)
 *     sub_1802238A4 @ 0x1802238A4 (sub_1802238A4.c)
 *     sub_180223A14 @ 0x180223A14 (sub_180223A14.c)
 * Callees:
 *     sub_18056D3E0 @ 0x18056D3E0 (sub_18056D3E0.c)
 */

__int64 sub_180223B94()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !qword_18075F9F0 )
  {
    qword_18075F9F0 = (struct __ExceptionPtr *)sub_18056D3E0(4LL);
    if ( !qword_18075F9F0 )
      return (unsigned int)-2147024882;
  }
  return v0;
}
