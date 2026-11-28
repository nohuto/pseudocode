/*
 * XREFs of ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18034FAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x18000B058 (-Instance@EdgeTelemetry@@KAPEAV1@XZ.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x18005ED30 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z @ 0x18034F6AC (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z.c)
 */

__int64 __fastcall CTitleBarInvoker::v_Invoke(__int64 a1, bool a2, __int64 a3, int a4)
{
  bool v5; // di
  unsigned int v7; // ebx
  HRESULT v8; // eax
  HRESULT Service; // eax
  void *v10; // rbx
  int v11; // ebx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64); // rdx
  int v13; // eax
  __int64 v14; // rdx
  void *v15; // rcx
  wil::TraceLoggingProvider *v16; // rax
  EdgeTelemetry *v17; // rcx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64); // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  void *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v5 = a2;
  if ( !a2 || *(_BYTE *)(a1 + 100) || TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode((TitlebarOverlayHelpers *)a1) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           (const GUID *const)&SID_EdgeUi,
           &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
           &ppvOut);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v8);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return v7;
    }
    v21[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 8),
                &IID_IImmersiveApplicationManager,
                &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                v21);
    v7 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)Service);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      goto LABEL_28;
    }
    v19 = 0LL;
    v10 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)v10 + 24LL))(
            v10,
            a3,
            1LL,
            &v19);
    v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 112);
    if ( v12 )
    {
      v5 = v5 && v12 != v19;
      (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v21[0] + 24LL))(
        v21[0],
        v12,
        0LL,
        256LL);
      *(_WORD *)(a1 + 64) = 0;
      *(_BYTE *)(a1 + 101) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 112));
    }
    if ( v11 >= 0 && v5 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD, __int64))(*(_QWORD *)v21[0] + 24LL))(
              v21[0],
              v19,
              0LL,
              128LL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 304LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_26;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 112));
      v13 = (**v19)(v19, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a1 + 112);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 305LL;
        goto LABEL_32;
      }
      v15 = ppvOut;
      *(_BYTE *)(a1 + 64) = 1;
      v13 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v15 + 32LL))(v15, 4LL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 308LL;
        goto LABEL_32;
      }
      v16 = EdgeTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
      {
        EdgeTelemetry::Instance();
        EdgeTelemetry::EdgeUiInvokeTitleBar_(v17, a4);
      }
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 4LL, 1LL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 314LL;
        goto LABEL_32;
      }
    }
    v7 = 0;
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    goto LABEL_27;
  }
  v7 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10E,
    (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
    (const char *)0x80004005LL);
  return v7;
}
