/*
 * XREFs of ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x1804372F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x180436910 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 */

__int64 __fastcall CUdfFormatter::s_FormatThreadProc(CUdfFormatter *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_UdfFormatter_FormatThread_Start);
  v3 = CUdfFormatter::FormatThreadProc(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_UdfFormatter_FormatThread_Stop);
  return v3;
}
