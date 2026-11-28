/*
 * XREFs of ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x1802C945C
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800736E8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180075A20 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18007D6CC (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D714 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180092D2C (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A3410 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 */

__int64 __fastcall CProviderUtils::IsMSAConnected(int *a1)
{
  int Lpcwstr; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  HSTRING_HEADER *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-19h] BYREF
  __int64 v8; // [rsp+28h] [rbp-11h] BYREF
  HSTRING v9; // [rsp+30h] [rbp-9h] BYREF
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
  v9 = 0LL;
  Lpcwstr = Windows::Internal::String::Initialize(&v9, L"consumers", 9u);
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
    || (Lpcwstr = Windows::Internal::String::GetLpcwstr(&v9, (PCWSTR *)&String2), v3 = Lpcwstr, Lpcwstr < 0) )
  {
LABEL_2:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Lpcwstr);
  }
  else if ( !_wcsicmp(String1, String2) )
  {
    *a1 = 1;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::String::~String(&v9);
  Windows::Internal::String::~String(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v3;
}
