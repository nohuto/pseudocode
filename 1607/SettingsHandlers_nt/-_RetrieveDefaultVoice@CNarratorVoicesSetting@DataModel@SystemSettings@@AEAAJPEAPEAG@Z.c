/*
 * XREFs of ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006AC88
 * Callers:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006A9D8 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0DA@@StringReference@Internal@Windows@@QEAA@AEAY0DA@$$CBG@Z @ 0x180069184 (--$-0$0DA@@StringReference@Internal@Windows@@QEAA@AEAY0DA@$$CBG@Z.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800691D0 (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180069214 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180069250 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  int v9; // eax
  PCWSTR StringRawBuffer; // rax
  int v11; // edx
  __int64 v12; // rbx
  const OLECHAR *v13; // rax
  HSTRING v15; // [rsp+20h] [rbp-39h] BYREF
  __int64 v16; // [rsp+28h] [rbp-31h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+38h] [rbp-21h] BYREF
  HSTRING string; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v20; // [rsp+48h] [rbp-11h] BYREF
  __int64 v21; // [rsp+50h] [rbp-9h] BYREF
  __int64 v22; // [rsp+58h] [rbp-1h] BYREF
  __int64 v23; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v24; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING v25; // [rsp+70h] [rbp+17h] BYREF

  v23 = 0LL;
  v21 = 0LL;
  Windows::Internal::StringReference::StringReference(&v25, (const unsigned __int16 (*)[48])a2);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
         (__int64)v25,
         &v23);
  if ( v3 >= 0 )
  {
    v4 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v21);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 56LL))(v21, &v17);
      if ( v3 >= 0 )
      {
        v20 = 0LL;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v5 = 0;
        v3 = WindowsCreateString(L"NarratorTuned", 0xDu, &string);
        if ( v17 )
        {
          while ( v3 >= 0 )
          {
            v6 = v21;
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v16);
            if ( v3 >= 0 )
            {
              v22 = 0LL;
              v3 = Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                     &v16,
                     &v22);
              if ( v3 >= 0 )
              {
                v7 = v22;
                v18 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v18);
                if ( v3 >= 0 )
                {
                  v8 = v18;
                  v15 = 0LL;
                  WindowsDeleteString(0LL);
                  v15 = 0LL;
                  v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, string, &v15);
                  v3 = v9;
                  if ( v9 == -2147483637 )
                  {
                    v3 = 0;
                  }
                  else if ( v9 >= 0 )
                  {
                    StringRawBuffer = WindowsGetStringRawBuffer(v15, 0LL);
                    v11 = *(unsigned __int16 *)StringRawBuffer - a1[0];
                    if ( !v11 )
                      v11 = *((unsigned __int16 *)StringRawBuffer + 1) - a1[1];
                    if ( !v11 )
                    {
                      v12 = v16;
                      WindowsDeleteString(v20);
                      v20 = 0LL;
                      v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 72LL))(v12, &v20);
                      if ( v3 >= 0 )
                      {
                        v13 = WindowsGetStringRawBuffer(v20, 0LL);
                        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v24, v13);
                        *a2 = v24;
                        SysFreeString(0LL);
                      }
                      WindowsDeleteString(v15);
                      v15 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                      break;
                    }
                  }
                  WindowsDeleteString(v15);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            if ( ++v5 >= v17 )
              break;
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v20);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v3;
}
