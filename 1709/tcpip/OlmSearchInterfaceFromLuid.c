/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1C012CF34
 * Callers:
 *     OlmQueryConnectionOffloadSupport @ 0x1C012C7B4 (OlmQueryConnectionOffloadSupport.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C012CB1C (OlmQueryTcpInterfaceParametersByLuid.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C012CFA4 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterfaceFromLuid(PVOID a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
