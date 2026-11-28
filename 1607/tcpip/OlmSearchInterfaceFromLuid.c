/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1C0126B0C
 * Callers:
 *     OlmQueryConnectionOffloadSupport @ 0x1C01263B4 (OlmQueryConnectionOffloadSupport.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0126704 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0126B68 (OlmSetTcpInterfaceParametersByLuid.c)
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
