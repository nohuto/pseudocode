/*
 * XREFs of OlmSearchInterface @ 0x1C009DDAC
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C009CED0 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C009D188 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009DB8C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C011F7B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C011FAA4 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterface(int a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( *((_DWORD *)result + 41) == a1 )
      return result;
  }
  return 0LL;
}
