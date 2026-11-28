/*
 * XREFs of ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804AE024
 * Callers:
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1804AE848 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x1804AE1C0 (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 */

__int64 __fastcall CProjectionManager::_ExitFullScreen(CProjectionManager *this, struct IImmersiveApplication *a2)
{
  CProjectionManager *v3; // rcx
  int FullScreenManager; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::TraceLoggingProvider *v7; // rax
  ProjectionManagerTelemetry *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CProjectionManager *v11; // [rsp+30h] [rbp+8h] BYREF
  struct IFullScreenManager *v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = this;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  FullScreenManager = CProjectionManager::_GetFullScreenManager(v3, a2, &v12);
  v5 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v6 = 1654LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)FullScreenManager);
    goto LABEL_12;
  }
  FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, CProjectionManager **))(*(_QWORD *)v12 + 64LL))(
                        v12,
                        a2,
                        &v11);
  v5 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v6 = 1657LL;
    goto LABEL_8;
  }
  if ( (_DWORD)v11 )
  {
    FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v12 + 56LL))(
                          v12,
                          a2,
                          6LL);
    v5 = FullScreenManager;
    if ( FullScreenManager < 0 )
    {
      v6 = 1660LL;
      goto LABEL_8;
    }
  }
  v7 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    v8 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(v8, L"CProjectionManager::_ExitFullScreen returned S_OK");
  }
  v5 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v5;
}
