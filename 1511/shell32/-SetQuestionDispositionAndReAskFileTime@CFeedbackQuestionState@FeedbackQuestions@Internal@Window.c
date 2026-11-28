/*
 * XREFs of ?SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIW4FeedbackQuestionDispositionOption@234@PEBU_FILETIME@@AEBU6@@Z @ 0x1805B2460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805B07E0 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805B0A74 (--$GetActivationFactory@V-$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$SetNamedNumberInJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@K@Z @ 0x1805B0F4C (--$SetNamedNumberInJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data.c)
 *     ?SetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@1@Z @ 0x1805B2374 (-SetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@P.c)
 *     ?_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ @ 0x1805B28B8 (-_EnsureQuestionStateLoaded@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJXZ.c)
 *     ?_GetQuestionJsonStateObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJIPEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B35D8 (-_GetQuestionJsonStateObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJIPE.c)
 *     ?_WriteToRegistry@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1805B3ED4 (-_WriteToRegistry@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::SetQuestionDispositionAndReAskFileTime(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *a1,
        unsigned int a2,
        int a3,
        int *a4,
        struct _FILETIME *a5)
{
  int v9; // ebx
  const WCHAR *v10; // r8
  _DWORD *v11; // rdx
  unsigned __int64 v12; // rcx
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r9
  HSTRING_HEADER *v16; // rax
  HSTRING_HEADER *v17; // rax
  __int64 v18; // r9
  _DWORD *v19; // rdx
  unsigned __int64 v20; // rcx
  int v21; // eax
  const WCHAR *v22; // rdi
  unsigned __int64 v23; // rax
  wchar_t *v24; // rax
  __int64 v25; // r14
  __int64 v26; // rsi
  HSTRING_HEADER *v27; // rax
  int v29; // [rsp+28h] [rbp-D8h]
  int v30; // [rsp+38h] [rbp-C8h]
  _BYTE v31[8]; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::FeedbackQuestions *v32; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *v36; // [rsp+68h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER Buffer; // [rsp+90h] [rbp-70h] BYREF
  WCHAR sourceString[128]; // [rsp+B0h] [rbp-50h] BYREF

  v9 = Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_EnsureQuestionStateLoaded(a1);
  if ( v9 >= 0 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
    if ( Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_GetQuestionJsonStateObject(a1, a2, &v32) < 0 )
    {
      v33 = 0LL;
      v38 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Data.Json.JsonValue",
        0x1Cu,
        0x1Bu);
      v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
             v38,
             (__int64 *)&v33);
      if ( v9 >= 0 )
      {
        v18 = 0LL;
        v19 = &unk_18062BA20;
        v20 = 0LL;
        if ( a4 )
        {
          while ( *v19 != a3 )
          {
            ++v20;
            v19 += 4;
            if ( v20 >= 5 )
              goto LABEL_18;
          }
          v18 = *((_QWORD *)&unk_18062BA20 + 2 * v20 + 1);
LABEL_18:
          v30 = a4[1];
          v29 = *a4;
          v21 = StringCchPrintfW(
                  sourceString,
                  128LL,
                  L"{ \"Disposition\": \"%s\", \"%s\": %u, \"%s\": %u }",
                  v18,
                  L"LowReAskFileTime",
                  v29,
                  L"HighReAskFileTime",
                  v30);
        }
        else
        {
          while ( *v19 != a3 )
          {
            ++v20;
            v19 += 4;
            if ( v20 >= 5 )
              goto LABEL_23;
          }
          v18 = *((_QWORD *)&unk_18062BA20 + 2 * v20 + 1);
LABEL_23:
          v21 = StringCchPrintfW(sourceString, 128LL, L"{ \"Disposition\": \"%s\" }", v18);
        }
        v9 = v21;
        if ( v21 >= 0 )
        {
          v22 = v33;
          v34 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
          v23 = -1LL;
          do
            ++v23;
          while ( sourceString[v23] );
          if ( v23 > 0xFFFFFFFF )
          {
            RaiseException(0x80070216, 1u, 0, 0LL);
            __debugbreak();
          }
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, sourceString, v23 + 1, v23);
          v9 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, v38, &v34);
          if ( v9 >= 0 )
          {
            v35 = 0LL;
            v9 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,Windows::Data::Json::IJsonValue *>>(
                   (_QWORD *)a1 + 9,
                   &v35);
            if ( v9 >= 0 )
            {
              v24 = _ultow(a2, (wchar_t *)&Buffer, 10);
              v25 = v35;
              v26 = v34;
              v36 = v24;
              v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v36);
              v9 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v25 + 80LL))(
                     v25,
                     v27[1].Reserved.Reserved1,
                     v26,
                     v31);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v33);
    }
    else
    {
      v10 = 0LL;
      v11 = &unk_18062BA20;
      v12 = 0LL;
      while ( *v11 != a3 )
      {
        ++v12;
        v11 += 4;
        if ( v12 >= 5 )
          goto LABEL_8;
      }
      v10 = (const WCHAR *)*((_QWORD *)&unk_18062BA20 + 2 * v12 + 1);
LABEL_8:
      v33 = v10;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v33)[1].Reserved.Reserved1;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&Buffer, (const WCHAR **)&off_1806AEF48);
      v9 = Windows::Internal::FeedbackQuestions::SetNamedStringInJsonObject(
             v32,
             (struct Windows::Data::Json::IJsonObject *)v14[1].Reserved.Reserved1,
             Reserved1,
             v15);
      if ( v9 < 0 )
        goto LABEL_37;
      if ( a4 )
      {
        v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&Buffer, (const WCHAR **)&off_1806AEED8);
        v9 = Windows::Internal::FeedbackQuestions::SetNamedNumberInJsonObject<unsigned long>(
               (__int64)v32,
               (__int64)v16[1].Reserved.Reserved1);
        if ( v9 < 0 )
        {
LABEL_37:
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
          return (unsigned int)v9;
        }
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&Buffer, (const WCHAR **)&off_1806AEF50);
        v9 = Windows::Internal::FeedbackQuestions::SetNamedNumberInJsonObject<unsigned long>(
               (__int64)v32,
               (__int64)v17[1].Reserved.Reserved1);
      }
    }
    if ( v9 >= 0 )
      Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_WriteToRegistry(a1, a5);
    goto LABEL_37;
  }
  return (unsigned int)v9;
}
