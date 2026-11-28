/*
 * XREFs of sub_180140B30 @ 0x180140B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D8994 @ 0x1800D8994 (sub_1800D8994.c)
 */

__int64 __fastcall sub_180140B30(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1800D8994(*(IUnknown **)(a1 + 16));
  if ( (int)result < 0 )
    return sub_1800E45D0((int)retaddr, 425, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", result);
  return result;
}
