/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1C00663FC
 * Callers:
 *     WfpAleClassify @ 0x1C0066338 (WfpAleClassify.c)
 *     DetermineKeywords @ 0x1C0147E34 (DetermineKeywords.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
