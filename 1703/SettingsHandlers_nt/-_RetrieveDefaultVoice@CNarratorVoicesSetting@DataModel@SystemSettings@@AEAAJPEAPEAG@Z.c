/*
 * XREFs of ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007EF60
 * Callers:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007E7B4 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x18007E540 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007F37C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 **a2)
{
  int AllOnecoreVoiceInfo; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  void *v6; // rcx
  __int64 *v7; // rsi
  __int64 *n; // rbx
  __int64 result; // rax
  unsigned int UserDefaultUILanguage; // ebx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rcx
  __int64 *v14; // rsi
  __int64 *m; // rbx
  int NlsForm; // eax
  unsigned int v17; // edi
  void *v18; // rcx
  __int64 *v19; // rsi
  __int64 *k; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // edi
  void *v25; // rcx
  __int64 *v26; // rsi
  __int64 *j; // rbx
  void *v28; // rcx
  __int64 *v29; // rdi
  __int64 *i; // rbx
  __int128 v31; // [rsp+50h] [rbp-38h] BYREF
  __int64 v32; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HSTRING string; // [rsp+90h] [rbp+8h] BYREF
  HSTRING v35; // [rsp+A0h] [rbp+18h] BYREF

  string = (HSTRING)this;
  try
  {
    v31 = 0LL;
    v32 = 0LL;
    AllOnecoreVoiceInfo = SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo((__int64)&v31);
    v4 = AllOnecoreVoiceInfo;
    if ( AllOnecoreVoiceInfo >= 0 )
    {
      UserDefaultUILanguage = dword_180410704;
      if ( !dword_180410704 )
      {
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        dword_180410704 = UserDefaultUILanguage;
      }
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = Bcp47FromLcid(UserDefaultUILanguage, &string);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v35 = 0LL;
        WindowsDeleteString(0LL);
        v35 = 0LL;
        NlsForm = Bcp47GetNlsForm(string, &v35);
        v17 = NlsForm;
        if ( NlsForm >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v35, 0LL);
          v23 = SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
                  v22,
                  &v31,
                  StringRawBuffer,
                  a2);
          v24 = v23;
          if ( v23 >= 0 )
          {
            WindowsDeleteString(v35);
            v35 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            v28 = (void *)v31;
            if ( (_QWORD)v31 )
            {
              v29 = (__int64 *)*((_QWORD *)&v31 + 1);
              for ( i = (__int64 *)v31; i != v29; ++i )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
                v28 = (void *)v31;
              }
              operator delete(v28);
              v31 = 0LL;
              v32 = 0LL;
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1E2,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
              (const char *)(unsigned int)v23);
            WindowsDeleteString(v35);
            v35 = 0LL;
            WindowsDeleteString(string);
            string = 0LL;
            v25 = (void *)v31;
            if ( (_QWORD)v31 )
            {
              v26 = (__int64 *)*((_QWORD *)&v31 + 1);
              for ( j = (__int64 *)v31; j != v26; ++j )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(j);
                v25 = (void *)v31;
              }
              operator delete(v25);
              v31 = 0LL;
              v32 = 0LL;
            }
            result = v24;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1E0,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)NlsForm);
          WindowsDeleteString(v35);
          v35 = 0LL;
          WindowsDeleteString(string);
          string = 0LL;
          v18 = (void *)v31;
          if ( (_QWORD)v31 )
          {
            v19 = (__int64 *)*((_QWORD *)&v31 + 1);
            for ( k = (__int64 *)v31; k != v19; ++k )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(k);
              v18 = (void *)v31;
            }
            operator delete(v18);
            v31 = 0LL;
            v32 = 0LL;
          }
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1DD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(string);
        string = 0LL;
        v13 = (void *)v31;
        if ( (_QWORD)v31 )
        {
          v14 = (__int64 *)*((_QWORD *)&v31 + 1);
          for ( m = (__int64 *)v31; m != v14; ++m )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(m);
            v13 = (void *)v31;
          }
          operator delete(v13);
          v31 = 0LL;
          v32 = 0LL;
        }
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)AllOnecoreVoiceInfo);
      v6 = (void *)v31;
      if ( (_QWORD)v31 )
      {
        v7 = (__int64 *)*((_QWORD *)&v31 + 1);
        for ( n = (__int64 *)v31; n != v7; ++n )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(n);
          v6 = (void *)v31;
        }
        operator delete(v6);
        v31 = 0LL;
        v32 = 0LL;
      }
      result = v4;
    }
  }
  catch ( ... )
  {
    LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x1E5,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                        v5);
    return (unsigned int)string;
  }
  return result;
}
