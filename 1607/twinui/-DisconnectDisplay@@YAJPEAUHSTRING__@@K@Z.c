/*
 * XREFs of ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18059E630
 * Callers:
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1804AC6C8 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Instance@DisplayPickerHelperTelemetry@@KAPEAV1@XZ @ 0x18059E83C (-Instance@DisplayPickerHelperTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18059E8C4 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 */

__int64 __fastcall DisconnectDisplay(HSTRING a1, unsigned int a2)
{
  wil::TraceLoggingProvider *v4; // rax
  DisplayPickerHelperTelemetry *v5; // rax
  __int64 v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v4 = DisplayPickerHelperTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    v5 = DisplayPickerHelperTelemetry::Instance();
    DisplayPickerHelperTelemetry::TraceDbgMsg_(v5, L"DisconnectDisplay(%ls, %d) ", a1, a2);
  }
  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.Casting.Internal.DeviceAssociationAndAccessHelper",
    0x40u,
    0x3Fu);
  v6 = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_88be3d07_60aa_4b16_b68b_6e4df3a2e426, &v14);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v13 = 0LL;
    v9 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, __int64, unsigned int, int, __int64 *))(*(_QWORD *)v9 + 56LL))(
            v9,
            a1,
            0LL,
            5LL,
            a2,
            2,
            &v13);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 104LL))(v13);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_11;
      }
      v11 = 317LL;
    }
    else
    {
      v11 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      (const char *)(unsigned int)v10);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137,
    (__int64)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v8;
}
