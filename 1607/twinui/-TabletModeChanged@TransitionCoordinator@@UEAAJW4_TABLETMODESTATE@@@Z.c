/*
 * XREFs of ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180042860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ @ 0x1800427F0 (-CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x180042894 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TransitionCoordinator::TabletModeChanged(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 24) == 0LL;
  *(_BYTE *)(a1 + 64) = a2 == 1;
  if ( v2 || a2 == 1 )
    return 0LL;
  v4 = a1 - 72;
  TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)(a1 - 72));
  v5 = TransitionCoordinator::StopCoordination(v4, 3LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v4 + 96));
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x112,
    (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)v5,
    v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v4 + 96));
  return v6;
}
