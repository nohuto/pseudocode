/*
 * XREFs of ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D008
 * Callers:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007CA30 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x18007C7D0 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D344 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 **a2)
{
  int AllOnecoreVoiceInfo; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  __int64 result; // rax
  unsigned int UserDefaultUILanguage; // ebx
  int v10; // eax
  unsigned int v11; // edi
  __int64 *v12; // rbx
  __int64 *v13; // rsi
  int NlsForm; // eax
  unsigned int v15; // edi
  __int64 *v16; // rbx
  __int64 *v17; // rsi
  PCWSTR StringRawBuffer; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // edi
  __int64 *v22; // rbx
  __int64 *v23; // rsi
  __int64 *v24; // rbx
  __int64 *v25; // rdi
  __int128 v26; // [rsp+28h] [rbp-30h] BYREF
  __int64 v27; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+8h] BYREF
  HSTRING v30; // [rsp+70h] [rbp+18h] BYREF

  string = (HSTRING)this;
  try
  {
    v26 = 0LL;
    v27 = 0LL;
    AllOnecoreVoiceInfo = SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo((__int64)&v26);
    v4 = AllOnecoreVoiceInfo;
    if ( AllOnecoreVoiceInfo >= 0 )
    {
      UserDefaultUILanguage = dword_1803C4520;
      if ( !dword_1803C4520 )
      {
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        dword_1803C4520 = UserDefaultUILanguage;
      }
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v10 = Bcp47FromLcid(UserDefaultUILanguage, &string);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v30 = 0LL;
        WindowsDeleteString(0LL);
        v30 = 0LL;
        NlsForm = Bcp47GetNlsForm(string, &v30);
        v15 = NlsForm;
        if ( NlsForm >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v30, 0LL);
          v20 = SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
                  v19,
                  &v26,
                  StringRawBuffer,
                  a2,
                  -2LL);
          v21 = v20;
          if ( v20 >= 0 )
          {
            WindowsDeleteString(v30);
            v30 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            v24 = (__int64 *)v26;
            if ( (_QWORD)v26 )
            {
              v25 = (__int64 *)*((_QWORD *)&v26 + 1);
              if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
              {
                do
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24++);
                while ( v24 != v25 );
                v24 = (__int64 *)v26;
              }
              operator delete(v24);
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x189,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
              (const char *)(unsigned int)v20);
            WindowsDeleteString(v30);
            v30 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            v22 = (__int64 *)v26;
            if ( (_QWORD)v26 )
            {
              v23 = (__int64 *)*((_QWORD *)&v26 + 1);
              if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
              {
                do
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22++);
                while ( v22 != v23 );
                v22 = (__int64 *)v26;
              }
              operator delete(v22);
            }
            result = v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x187,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)NlsForm);
          WindowsDeleteString(v30);
          v30 = 0LL;
          WindowsDeleteString(string);
          string = 0LL;
          v16 = (__int64 *)v26;
          if ( (_QWORD)v26 )
          {
            v17 = (__int64 *)*((_QWORD *)&v26 + 1);
            if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
            {
              do
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16++);
              while ( v16 != v17 );
              v16 = (__int64 *)v26;
            }
            operator delete(v16);
          }
          result = v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x184,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v10);
        WindowsDeleteString(string);
        string = 0LL;
        v12 = (__int64 *)v26;
        if ( (_QWORD)v26 )
        {
          v13 = (__int64 *)*((_QWORD *)&v26 + 1);
          if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
          {
            do
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12++);
            while ( v12 != v13 );
            v12 = (__int64 *)v26;
          }
          operator delete(v12);
        }
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x180,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)AllOnecoreVoiceInfo);
      v6 = (__int64 *)v26;
      if ( (_QWORD)v26 )
      {
        v7 = (__int64 *)*((_QWORD *)&v26 + 1);
        if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
        {
          do
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6++);
          while ( v6 != v7 );
          v6 = (__int64 *)v26;
        }
        operator delete(v6);
      }
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v5);
  }
  return result;
}
