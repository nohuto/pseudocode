/*
 * XREFs of ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x18041C180
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18041B6DC (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 */

__int64 __fastcall CUdfFormatter::s_FormatThreadProc(CUdfFormatter *a1)
{
  unsigned int v2; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_UdfFormatter_FormatThread_Start);
  v2 = CUdfFormatter::FormatThreadProc(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_UdfFormatter_FormatThread_Stop);
  return v2;
}
