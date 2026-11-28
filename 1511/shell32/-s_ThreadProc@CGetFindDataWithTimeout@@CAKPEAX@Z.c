/*
 * XREFs of ?s_ThreadProc@CGetFindDataWithTimeout@@CAKPEAX@Z @ 0x18042DA30
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CGetFindDataWithTimeout@@QEAAKXZ @ 0x180422F8C (-Release@CGetFindDataWithTimeout@@QEAAKXZ.c)
 */

__int64 __fastcall CGetFindDataWithTimeout::s_ThreadProc(CGetFindDataWithTimeout *a1)
{
  unsigned int DataForPath; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_FileFldr_GetFindDataThread_Start);
  DataForPath = GetFindDataForPath((char *)a1 + 12, *((unsigned int *)a1 + 1), (char *)a1 + 536);
  CGetFindDataWithTimeout::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_FileFldr_GetFindDataThread_Stop);
  return DataForPath;
}
