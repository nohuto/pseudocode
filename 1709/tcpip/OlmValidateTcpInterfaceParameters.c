/*
 * XREFs of OlmValidateTcpInterfaceParameters @ 0x1C00089C0
 * Callers:
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00088C4 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C012CFA4 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmValidateTcpInterfaceParameters(_WORD *a1)
{
  __int16 v1; // ax

  return *a1
      && (unsigned __int16)(*a1 - 256) > 0xFEFEu
      && (v1 = a1[1]) != 0
      && (unsigned __int16)(v1 - 601) > 0xFDA5u
      && (unsigned __int16)(a1[2] - 2) > 0xFFFCu;
}
