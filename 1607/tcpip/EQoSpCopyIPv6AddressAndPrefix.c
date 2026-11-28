/*
 * XREFs of EQoSpCopyIPv6AddressAndPrefix @ 0x1C0152BD4
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C0153858 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0153DBC (EQoSpReturnUrlPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpCopyIPv6AddressAndPrefix(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    result = 0LL;
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  else
  {
    result = *(unsigned int *)(a1 + 24);
    *(_DWORD *)(a2 + 16) = result;
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 8);
  }
  return result;
}
