/*
 * XREFs of OlmSearchInterface @ 0x1C00A9B38
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0095ED0 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C00A2090 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00A95D0 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125D80 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0126074 (OlmNotifyWakeEventInterface.c)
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
