/*
 * XREFs of IPsecSetIPsecGwCallbackDispatch @ 0x1C017C8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecSetIPsecGwCallbackDispatch(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  gIPsecGwCallbackDispatch = *a1;
  return result;
}
