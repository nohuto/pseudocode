/*
 * XREFs of ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x1803AD9A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803ACFF0 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 */

__int64 __fastcall CUdfFormatter::s_FormatThreadProc(CUdfFormatter *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_UdfFormatter_FormatThread_Start);
  v3 = CUdfFormatter::FormatThreadProc(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_UdfFormatter_FormatThread_Stop);
  return v3;
}
