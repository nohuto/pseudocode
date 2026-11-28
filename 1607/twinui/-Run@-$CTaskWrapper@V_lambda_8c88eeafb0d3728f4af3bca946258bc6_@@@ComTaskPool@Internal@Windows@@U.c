/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180062430
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x1800642B4 (-s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoa.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8c88eeafb0d3728f4af3bca946258bc6_>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int IconSync; // eax
  struct tagSIZE v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6.cx = *(_DWORD *)(a1 + 64);
  IconSync = CWinRTAppIconLoader::s_LoadIconSync(
               *(struct IWinRTApplicationView **)(a1 + 16),
               (const struct tagSIZE *)(a1 + 40),
               (const struct tagSIZE *)(a1 + 48),
               (const struct tagSIZE *)(a1 + 56),
               v6,
               *(struct CWinRTAppIconLoader::CAsyncLoadResult **)(a1 + 32));
  if ( IconSync < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      (const char *)(unsigned int)IconSync,
      a5);
}
