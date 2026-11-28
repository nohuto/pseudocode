/*
 * XREFs of OlmSearchInterface @ 0x1C0086B50
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0084A00 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0086244 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00BA338 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0125498 (OlmNotifyWakeEventInterface.c)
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
