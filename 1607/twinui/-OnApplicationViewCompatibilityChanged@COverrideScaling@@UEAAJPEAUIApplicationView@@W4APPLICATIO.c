/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103170
 * Callers:
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x180103524 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x1801032B4 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1804529C4 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 *     ?Instance@OverrideScalingTelemetry@@KAPEAV1@XZ @ 0x180452B7C (-Instance@OverrideScalingTelemetry@@KAPEAV1@XZ.c)
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x180452D28 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3)
{
  unsigned int v3; // esi
  int OverrideForPolicy; // eax
  COverrideScaling *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::TraceLoggingProvider *v10; // rax
  OverrideScalingTelemetry *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3;
  OverrideForPolicy = COverrideScaling::_GetOverrideForPolicy(a1 - 104, a2, a3, &v13);
  v7 = OverrideForPolicy;
  if ( OverrideForPolicy < 0 )
  {
    v8 = 82LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)OverrideForPolicy);
    return v7;
  }
  OverrideForPolicy = COverrideScaling::_PublishOverrideScaleFactor(v6, a2, v13);
  v7 = OverrideForPolicy;
  if ( OverrideForPolicy < 0 )
  {
    v8 = 83LL;
    goto LABEL_3;
  }
  v10 = OverrideScalingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
  {
    OverrideScalingTelemetry::Instance();
    OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v11, a2, v3);
  }
  return 0LL;
}
