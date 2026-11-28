/*
 * XREFs of sub_1801FBDD0 @ 0x1801FBDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020024C @ 0x18020024C (sub_18020024C.c)
 */

__int64 __fastcall sub_1801FBDD0(__int64 a1, signed __int32 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 76), a2, 1);
  if ( (_DWORD)result == 1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return sub_18020024C(a1 - 152, *(unsigned int *)(a1 + 76));
  }
  return result;
}
