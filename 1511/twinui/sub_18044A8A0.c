/*
 * XREFs of sub_18044A8A0 @ 0x18044A8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044A8A0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0;
  if ( *(_BYTE *)(a1 + 32) )
    return 2147483662LL;
  *a2 = *(_DWORD *)(a1 + 96);
  return result;
}
