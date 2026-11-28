/*
 * XREFs of _lambda_90a9cf571864341a2a12bf937e8a0305_::operator() @ 0x180069E70
 * Callers:
 *     ?RunTask@?$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAXPEAUIMultitaskingViewManager@@@Z @ 0x180069E60 (-RunTask@-$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z @ 0x18013B874 (-AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_90a9cf571864341a2a12bf937e8a0305_::operator()(int *a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edi
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( ((v4 - 43) & 0xFFFFFFF9) != 0 || (v5 = 5, v4 == 49) )
    v5 = 6;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
         &v14) < 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           1LL,
           &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
           &v14);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = (unsigned int)(*a1 - 47) <= 1;
      if ( v5 == 6 )
        v8 |= 2u;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 48LL))(
             v14,
             *((_QWORD *)a1 + 1),
             v8,
             *((_QWORD *)a1 + 2));
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = MultitaskingViewTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
        {
          MultitaskingViewTelemetry::Instance();
          MultitaskingViewTelemetry::AltTabInvoked_(v10, v8);
        }
        goto LABEL_10;
      }
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v6,
      v12);
    goto LABEL_11;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 56LL))(v14, v5);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_15;
LABEL_10:
  v7 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return v7;
}
