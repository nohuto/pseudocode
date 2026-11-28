/*
 * XREFs of ?_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ @ 0x1805B28B8
 * Callers:
 *     ?GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIPEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B1AA0 (-GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 *     ?SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIW4FeedbackQuestionDispositionOption@234@PEBU_FILETIME@@AEBU6@@Z @ 0x1805B2460 (-SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805B0A74 (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_EnsureQuestionStateLoaded(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this)
{
  int v1; // ebx
  __int64 *v2; // r14
  const WCHAR *v4; // rdx
  HKEY v5; // rcx
  __int64 v6; // rsi
  HSTRING_HEADER *v7; // rax
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  HSTRING_HEADER v12; // [rsp+40h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp+Fh]
  HSTRING_HEADER v14; // [rsp+60h] [rbp+17h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    v11 = 0LL;
    v13 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v12, L"Windows.Data.Json.JsonValue", 0x1Cu, 0x1Bu);
    v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
           v13,
           &v11);
    if ( v1 >= 0 )
    {
      memset(&v12, 0, sizeof(v12));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v4 = (const WCHAR *)*((_QWORD *)this + 6);
      v5 = (HKEY)*((_QWORD *)this + 5);
      *(_QWORD *)&v12.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v12.Reserved.Reserved2[16] = -1LL;
      if ( (int)SHRegAllocDataW(v5, v4, L"StateData", 2u, &v12.Reserved.Reserved1, 0LL) < 0 )
        v1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v12.Reserved.Reserved1,
               (__int64)L"{ }",
               0xFFFFFFFFFFFFFFFFuLL);
      if ( v1 >= 0 )
      {
        v10 = 0LL;
        v6 = v11;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)&v12);
        v1 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(
               v6,
               v7[1].Reserved.Reserved1,
               &v10);
        if ( v1 >= 0 )
        {
          v8 = v10;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v2);
          v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, v2);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  }
  return (unsigned int)v1;
}
