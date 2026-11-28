/*
 * XREFs of OlmSearchInterface @ 0x1C0008A14
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0002630 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C0008A40 (OlmNotifyAddInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C012C454 (OlmNotifyWakeEventInterface.c)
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
