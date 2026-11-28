/*
 * XREFs of CreateLocaleHashNode @ 0x18001DB90
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18001D8F8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800429C4 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CreateLocaleHashNode(int a1)
{
  _DWORD *result; // rax

  result = 0LL;
  if ( !BasepIsSecureProcess )
  {
    result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x68uLL);
    if ( result )
      *result = a1;
  }
  return result;
}
