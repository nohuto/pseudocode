/*
 * XREFs of sub_180504CF0 @ 0x180504CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1805047E8 @ 0x1805047E8 (sub_1805047E8.c)
 */

__int64 __fastcall sub_180504CF0(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1805047E8((IUnknown *)(a1 - 72));
  if ( (int)result < 0 )
    return sub_180145174((int)retaddr, 533, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", result);
  return result;
}
