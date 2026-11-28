/*
 * XREFs of CreateLocaleHashNode @ 0x18003107C
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18006FF90 (MakeConstructedLocaleFromHashNode.c)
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
