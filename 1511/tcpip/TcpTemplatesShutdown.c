/*
 * XREFs of TcpTemplatesShutdown @ 0x1C012CE74
 * Callers:
 *     TcpTemplatesInit @ 0x1C009040C (TcpTemplatesInit.c)
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
    result = FwpsCalloutUnregisterByKey0(*(const GUID **)((char *)&TemplateCalloutKeys + i));
  return result;
}
