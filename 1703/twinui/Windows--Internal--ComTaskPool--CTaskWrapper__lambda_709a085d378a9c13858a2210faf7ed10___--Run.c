/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_709a085d378a9c13858a2210faf7ed10___::Run @ 0x180316280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x180316438 (-s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoa.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_709a085d378a9c13858a2210faf7ed10___::Run(
        __int64 a1)
{
  HRESULT IconSync; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  IconSync = CWinRTAppIconLoader::s_LoadIconSync(
               *(IWinRTApplicationView **)(a1 + 16),
               (const tagSIZE *)(a1 + 40),
               (const tagSIZE *)(a1 + 48),
               (const tagSIZE *)(a1 + 56),
               *(_DWORD *)(a1 + 64),
               *(CWinRTAppIconLoader::CAsyncLoadResult **)(a1 + 32));
  if ( IconSync < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Eu,
      "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      IconSync);
}
