/*
 * XREFs of ?_GetQuestionDispositionAndReAskFileTimeFromJsonObject@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@PEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B32F0
 * Callers:
 *     ?GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIPEAW4FeedbackQuestionDispositionOption@234@PEAU_FILETIME@@@Z @ 0x1805B1AA0 (-GetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 *     ?_RemoveExpiredState@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1805B38B8 (-_RemoveExpiredState@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETI.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetNamedNumberFromJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@2@PEAUHSTRING__@@KPEAK@Z @ 0x1805B0C20 (--$GetNamedNumberFromJsonObject@K@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Da.c)
 *     ?GetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@PEAUHSTRING__@@1PEAPEAU7@@Z @ 0x1805B1A28 (-GetNamedStringInJsonObject@FeedbackQuestions@Internal@Windows@@YAJPEAUIJsonObject@Json@Data@3@P.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_GetQuestionDispositionAndReAskFileTimeFromJsonObject(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this,
        struct Windows::Data::Json::IJsonObject *a2,
        enum Windows::Internal::FeedbackQuestions::FeedbackQuestionDispositionOption *a3,
        struct _FILETIME *a4)
{
  int v5; // esi
  HSTRING_HEADER *v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  int NamedNumberFromJson; // ebx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  _DWORD *v14; // rcx
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // rax
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // rcx
  const WCHAR *StringRawBuffer; // r15
  LPCWCH *v21; // r14
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  DWORD v24; // [rsp+38h] [rbp-31h] BYREF
  DWORD v25; // [rsp+3Ch] [rbp-2Dh] BYREF
  const WCHAR *v26; // [rsp+40h] [rbp-29h] BYREF
  HSTRING_HEADER v27; // [rsp+48h] [rbp-21h] BYREF
  HSTRING_HEADER v28; // [rsp+68h] [rbp-1h] BYREF

  v5 = -1;
  *(_DWORD *)a3 = -1;
  *a4 = (struct _FILETIME)_pfnDefaultDliFailureHook2;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_1806AEED8);
  v10 = 0LL;
  NamedNumberFromJson = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned long>(
                          (__int64 *)a2,
                          (__int64)v8[1].Reserved.Reserved1,
                          v9,
                          &v25);
  if ( NamedNumberFromJson >= 0 )
  {
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_1806AEF50);
    NamedNumberFromJson = Windows::Internal::FeedbackQuestions::GetNamedNumberFromJsonObject<unsigned long>(
                            (__int64 *)a2,
                            (__int64)v12[1].Reserved.Reserved1,
                            v13,
                            &v24);
    if ( NamedNumberFromJson >= 0 )
    {
      string = 0LL;
      v14 = &unk_18062BA20;
      v15 = 0LL;
      v16 = 0LL;
      while ( *v14 != -1 )
      {
        ++v16;
        v14 += 4;
        if ( v16 >= 5 )
          goto LABEL_8;
      }
      v15 = (const WCHAR *)*((_QWORD *)&unk_18062BA20 + 2 * v16 + 1);
LABEL_8:
      v26 = v15;
      WindowsDeleteString(0LL);
      string = 0LL;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v26)[1].Reserved.Reserved1;
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)&off_1806AEF48);
      NamedNumberFromJson = Windows::Internal::FeedbackQuestions::GetNamedStringInJsonObject(
                              a2,
                              (struct Windows::Data::Json::IJsonObject *)v18[1].Reserved.Reserved1,
                              Reserved1,
                              &string);
      if ( NamedNumberFromJson >= 0 )
      {
        v19 = string;
        a4->dwLowDateTime = v25;
        a4->dwHighDateTime = v24;
        StringRawBuffer = WindowsGetStringRawBuffer(v19, 0LL);
        v21 = (LPCWCH *)&off_18062BA28;
        while ( CompareStringOrdinal(StringRawBuffer, -1, *v21, -1, 1) != 2 )
        {
          ++v10;
          v21 += 2;
          if ( v10 >= 5 )
            goto LABEL_14;
        }
        v5 = *((_DWORD *)&unk_18062BA20 + 4 * v10);
LABEL_14:
        *(_DWORD *)a3 = v5;
      }
      WindowsDeleteString(string);
    }
  }
  return (unsigned int)NamedNumberFromJson;
}
