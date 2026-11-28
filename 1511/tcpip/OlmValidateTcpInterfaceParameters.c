/*
 * XREFs of OlmValidateTcpInterfaceParameters @ 0x1C009E1C8
 * Callers:
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C009E0C0 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01207D4 (OlmSetTcpInterfaceParametersByLuid.c)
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
