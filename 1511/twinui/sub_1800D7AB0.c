/*
 * XREFs of sub_1800D7AB0 @ 0x1800D7AB0
 * Callers:
 *     sub_1800D7458 @ 0x1800D7458 (sub_1800D7458.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1802BB208 @ 0x1802BB208 (sub_1802BB208.c)
 */

__int64 __fastcall sub_1800D7AB0(__int64 a1, volatile signed __int32 *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = (__int64)a2;
  if ( *(_BYTE *)(a1 + 137) )
  {
    result = sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 112));
    if ( (_DWORD)result )
    {
      *(_BYTE *)(a1 + 137) = 0;
      return sub_1802BB208(a1 - 64, a3, a4);
    }
  }
  return result;
}
