/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBGPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180127110
 * Callers:
 *     _lambda_45c40d564e7718ae378160cff53e582b_::operator() @ 0x180126FC0 (_lambda_45c40d564e7718ae378160cff53e582b_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int Pointer; // ebx
  int v9; // [rsp+28h] [rbp-30h]

  if ( !*(_BYTE *)(a1 + 76) )
  {
    InitOnceExecuteOnce((PINIT_ONCE)(a1 + 56), CPlaybackManager::PBMInitialize, (PVOID)(a1 - 120), 0LL);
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
