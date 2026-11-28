/*
 * XREFs of sub_180022BD0 @ 0x180022BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180022BD0(__int64 a1, int a2)
{
  unsigned int Pointer; // ebx

  Pointer = 1;
  if ( *(_BYTE *)(a1 + 60)
    || (InitOnceExecuteOnce((PINIT_ONCE)(a1 + 40), sub_180145C60, (PVOID)(a1 - 136), 0LL), *(_BYTE *)(a1 + 60)) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    if ( a2 )
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xAu, 0LL, *(_QWORD *)(a1 + 64)).Pointer;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
  }
  return Pointer;
}
