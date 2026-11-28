/*
 * XREFs of sub_18039F7C0 @ 0x18039F7C0
 * Callers:
 *     sub_18039F730 @ 0x18039F730 (sub_18039F730.c)
 *     sub_18039FCB0 @ 0x18039FCB0 (sub_18039FCB0.c)
 * Callees:
 *     sub_18039FFDC @ 0x18039FFDC (sub_18039FFDC.c)
 */

__int64 __fastcall sub_18039F7C0(__int64 a1)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 0; i <= 3; ++i )
    result = sub_18039FFDC(a1, i);
  return result;
}
