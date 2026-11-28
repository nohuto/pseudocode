/*
 * XREFs of ?ControlGained@SurfaceHubPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180417510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18041876C (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SurfaceHubPositioner::ControlGained(
        SurfaceHubPositioner *this,
        IObjectArray *viewArray,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IUnknown *__formal)
{
  HRESULT v6; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp+8h] BYREF

  if ( this->m_monitorChangesCookie.m_unregisterFunction._Space._Buffer[32]
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x135u,
          "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
          -2147418113),
        this->m_monitorChangesCookie.m_unregisterFunction._Space._Buffer[32]) )
  {
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    viewArray->GetAt(viewArray, 0, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
    v6 = SurfaceHubPositioner::_SetDefaultLayout((SurfaceHubPositioner *)((char *)this - 88), view.ptr_, 1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x13Du,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
}
