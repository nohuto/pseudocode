/*
 * XREFs of sub_1800D98E0 @ 0x1800D98E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D98E0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int Pointer; // ebx
  int v9; // [rsp+28h] [rbp-30h]

  if ( !*(_BYTE *)(a1 + 76) )
  {
    InitOnceExecuteOnce((PINIT_ONCE)(a1 + 56), sub_180145C60, (PVOID)(a1 - 120), 0LL);
    if ( !*(_BYTE *)(a1 + 76) )
      return 1LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v9 = a4;
  Pointer = (unsigned int)NdrClientCall3(
                            (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                            8u,
                            0LL,
                            *(_QWORD *)(a1 + 80),
                            a2,
                            v9,
                            a1 + 88).Pointer;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  return Pointer;
}
