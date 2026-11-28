/*
 * XREFs of ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x180268924
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800879BC (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800898A0 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180090E54 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180090E98 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9850 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18019911C (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801A2994 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall CProviderUtils::IsMSAConnected(int *a1)
{
  int Lpcwstr; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  HSTRING_HEADER *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-19h] BYREF
  __int64 v8; // [rsp+28h] [rbp-11h] BYREF
  HSTRING string; // [rsp+30h] [rbp-9h] BYREF
  HSTRING v10; // [rsp+38h] [rbp-1h] BYREF
  __int64 v11; // [rsp+40h] [rbp+7h] BYREF
  __int64 v12; // [rsp+48h] [rbp+Fh] BYREF
  wchar_t *String2; // [rsp+50h] [rbp+17h] BYREF
  wchar_t *String1; // [rsp+58h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+27h] BYREF
  __int64 v16; // [rsp+78h] [rbp+3Fh]

  v8 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v7 = 0LL;
  v10 = 0LL;
  string = 0LL;
  Lpcwstr = Windows::Internal::String::Initialize(&string, (const WCHAR *)L"consumers", 9u);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  *a1 = 0;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  Lpcwstr = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
              v16,
              &v11);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  v4 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &hstringHeader,
         (const WCHAR **)&CProviderUtils::c_pwszProviderString);
  Lpcwstr = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 88LL))(
              v4,
              v5[1].Reserved.Reserved1,
              &v7);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  Lpcwstr = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
              v7,
              &v8);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0 )
    goto LABEL_2;
  if ( !v8 )
  {
    v3 = 0;
    goto LABEL_14;
  }
  Lpcwstr = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
              &v8,
              &v12);
  v3 = Lpcwstr;
  if ( Lpcwstr < 0
    || (Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 56LL))(v12, &v10),
        v3 = Lpcwstr,
        Lpcwstr < 0)
    || (Lpcwstr = Windows::Internal::String::GetLpcwstr(&v10, (PCWSTR *)&String1), v3 = Lpcwstr, Lpcwstr < 0)
    || (Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (PCWSTR *)&String2), v3 = Lpcwstr, Lpcwstr < 0) )
  {
LABEL_2:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Lpcwstr);
    goto LABEL_14;
  }
  if ( !_wcsicmp(String1, String2) )
    *a1 = 1;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( string )
    WindowsDeleteString(string);
  if ( v10 )
    WindowsDeleteString(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v3;
}
