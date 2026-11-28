/*
 * XREFs of sub_1800D84A0 @ 0x1800D84A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D84A0(__int64 a1)
{
  __int64 result; // rax

  LOBYTE(result) = 1;
  if ( *(_DWORD *)(a1 + 88) != 1 || *(_DWORD *)(a1 + 92) != 1 )
    LOBYTE(result) = 0;
  return (unsigned __int8)result;
}
