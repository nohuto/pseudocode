/*
 * XREFs of ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x18034BE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x18000B058 (-Instance@EdgeTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ @ 0x18034BCE8 (-EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::GetAutohideImmuneWorkArea(IUnknown **this, struct tagRECT *a2)
{
  const RECT *v4; // rcx
  wil::TraceLoggingProvider *v5; // rax
  EdgeTelemetry *v6; // rcx
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v4 = (const RECT *)(this + 14);
  *a2 = *v4;
  if ( IsRectEmpty(v4) )
  {
    v5 = EdgeTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
    {
      EdgeTelemetry::Instance();
      EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable_(v6);
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(
           *(this - 13),
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1466LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return v8;
    }
    v7 = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1467LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}
