/*
 * XREFs of ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18051E898
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18051CC78 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18019413C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1801A2C90 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027FA74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z @ 0x18035B328 (--$-0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z.c)
 *     ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18051D71C (-GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x18051F204 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::ShowNotification(
        void *a1,
        int a2,
        HSTRING a3,
        HSTRING a4,
        unsigned int a5)
{
  int v6; // ebx
  HSTRING *v7; // rdi
  HSTRING *v8; // rcx
  struct Microsoft::WRL::Wrappers::HString *v9; // r8
  int TimeStringFromMinutes; // eax
  int v11; // eax
  __int64 v12; // rdx
  PCWSTR StringRawBuffer; // rax
  StoreFrontNotificationHelper *v15; // rcx
  HSTRING Reserved1; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v20; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  wchar_t Buffer[120]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v20 = a3;
  Reserved1 = a4;
  if ( a3 && a4 )
  {
    v6 = CTLocalAllocPolicy::Alloc(a1, 64, 0x28uLL, &hMem);
    if ( v6 >= 0 )
    {
      v7 = (HSTRING *)hMem;
      v8 = (HSTRING *)((char *)hMem + 16);
      *(_DWORD *)hMem = a2;
      Microsoft::WRL::Wrappers::HString::Set(v8, &v20);
      Microsoft::WRL::Wrappers::HString::Set(v7 + 3, &Reserved1);
      string = 0LL;
      TimeStringFromMinutes = StoreFrontHelperUtils::GetTimeStringFromMinutes((StoreFrontHelperUtils *)a5, &string, v9);
      v6 = TimeStringFromMinutes;
      if ( TimeStringFromMinutes < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (__int64)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          (const char *)(unsigned int)TimeStringFromMinutes);
LABEL_11:
        WindowsDeleteString(string);
        return (unsigned int)v6;
      }
      Reserved1 = string;
      Microsoft::WRL::Wrappers::HString::Set(v7 + 1, &Reserved1);
      v19 = 0LL;
      hMem = 0LL;
      v22 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Uri",
        0x17u,
        0x16u);
      v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
              v22,
              &v19);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 35LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hMem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        goto LABEL_11;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v7[2], 0LL);
      v11 = StringCchPrintfW(Buffer, 114LL, L"ms-windows-store://pdp/?PFN=%s", StringRawBuffer);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 39LL;
        goto LABEL_10;
      }
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &hstringHeader,
                             (const WCHAR *)Buffer)[1].Reserved.Reserved1;
      Microsoft::WRL::Wrappers::HString::Set(v7 + 4, &Reserved1);
      v6 = StoreFrontNotificationHelper::_ShowNotificationWorker(v15, (struct NotificationData *)v7);
      LocalFree(v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hMem);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      WindowsDeleteString(string);
      if ( v6 >= 0 )
        return (unsigned int)v6;
    }
    StoreFrontHelperTelemetry::TraceLoggingInfo("ShowNotification failed! with 0x%x", v6);
    return (unsigned int)v6;
  }
  return 2147942487LL;
}
