/*
 * XREFs of ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007F37C
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007EF60 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18006B278 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007C124 (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA?AU?$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z @ 0x18007C568 (--$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA-AU-$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007CDC0 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18007E134 (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x18007FFAC (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
        __int64 a1,
        __int64 **a2,
        void **a3,
        _QWORD *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  __int64 *v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rbx
  void **StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v15; // rcx
  int matched; // r15d
  __int64 v17; // r14
  __int64 v18; // r14
  PCWSTR v19; // rdx
  int v20; // ecx
  const unsigned __int16 *v21; // rax
  _DWORD *v22; // rax
  __int128 v23; // rdi
  _DWORD *v24; // r9
  _DWORD *v25; // r8
  __int64 v26; // rax
  __int64 i; // rbx
  HSTRING v28; // [rsp+20h] [rbp-F8h] BYREF
  HSTRING v29; // [rsp+28h] [rbp-F0h] BYREF
  HSTRING v30; // [rsp+30h] [rbp-E8h] BYREF
  HSTRING string; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-D8h] BYREF
  BSTR v33; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-C0h] BYREF
  BSTR bstrString[2]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v37; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+80h] [rbp-98h]
  __int64 *v39; // [rsp+88h] [rbp-90h]
  _DWORD *v40; // [rsp+90h] [rbp-88h]
  _DWORD *v41; // [rsp+98h] [rbp-80h]
  __int64 v42; // [rsp+A0h] [rbp-78h]
  __int128 v43; // [rsp+B0h] [rbp-68h]
  __int64 v44; // [rsp+C0h] [rbp-58h]
  __int128 v45; // [rsp+D0h] [rbp-48h]
  __int128 v46; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  __int64 v48; // [rsp+120h] [rbp+8h] BYREF

  v48 = a1;
  v44 = -2LL;
  try
  {
    string = 0LL;
    v7 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"NarratorTuned", 0xDu);
    v8 = v7;
    if ( v7 >= 0 )
    {
      *a4 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v30 = 0LL;
      v11 = *a2;
      v12 = a2[1];
      while ( 1 )
      {
        v39 = v11;
        if ( v11 == v12 )
          break;
        v13 = *v11;
        v35 = v13;
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        WindowsDeleteString(0LL);
        v29 = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 64LL))(v13, &v29) >= 0 )
        {
          StringRawBuffer = (void **)WindowsGetStringRawBuffer(v29, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
                      v15,
                      a3,
                      StringRawBuffer);
          LODWORD(v48) = matched;
          v34 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                      &v35,
                      &v34) >= 0 )
          {
            v32 = 0LL;
            v17 = v34;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 56LL))(v17, &v32) >= 0 )
            {
              v18 = v32;
              WindowsDeleteString(0LL);
              v28 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, string, &v28) >= 0 )
              {
                v19 = WindowsGetStringRawBuffer(v28, 0LL);
                v20 = *(unsigned __int16 *)v19 - ::a1[0];
                if ( !v20 )
                  v20 = *((unsigned __int16 *)v19 + 1) - ::a1[1];
                if ( !v20 )
                  LODWORD(v48) = matched + 1;
              }
              WindowsDeleteString(v28);
              v28 = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          }
          WindowsDeleteString(v30);
          v30 = 0LL;
          if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 72LL))(v13, &v30) >= 0 )
          {
            v33 = 0LL;
            v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v30, 0LL);
            if ( ATL::CComBSTR::Append((ATL::CComBSTR *)&v33, v21) >= 0 )
            {
              v22 = std::make_pair<int &,ATL::CComBSTR &>(bstrString, &v48, (const struct ATL::CComBSTR *)&v33);
              std::vector<std::pair<int,ATL::CComBSTR>>::push_back(&v37, v22);
              SysFreeString(bstrString[1]);
            }
            SysFreeString(v33);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        }
        WindowsDeleteString(v29);
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        ++v11;
      }
      v23 = v37;
      v24 = (_DWORD *)v37;
      v40 = (_DWORD *)v37;
      v25 = (_DWORD *)v37;
      v41 = (_DWORD *)v37;
      if ( (_QWORD)v37 != *((_QWORD *)&v37 + 1) )
      {
        while ( 1 )
        {
          v24 += 4;
          v40 = v24;
          if ( v24 == *((_DWORD **)&v37 + 1) )
            break;
          LODWORD(v43) = *v24;
          *((_QWORD *)&v43 + 1) = v24 + 2;
          v45 = v43;
          LODWORD(bstrString[0]) = *v25;
          bstrString[1] = (BSTR)(v25 + 2);
          v46 = *(_OWORD *)bstrString;
          if ( SLODWORD(bstrString[0]) < (int)v43 )
            v25 = v24;
          v41 = v25;
        }
        if ( v25 != *((_DWORD **)&v37 + 1) && (int)*v25 > 0 )
        {
          v26 = *((_QWORD *)v25 + 1);
          *((_QWORD *)v25 + 1) = 0LL;
          *a4 = v26;
        }
      }
      WindowsDeleteString(v30);
      v30 = 0LL;
      if ( (_QWORD)v23 )
      {
        for ( i = v23; ; i += 16LL )
        {
          v42 = i;
          if ( i == *((_QWORD *)&v23 + 1) )
            break;
          SysFreeString(*(BSTR *)(i + 8));
        }
        operator delete((void *)v23);
        v37 = 0LL;
        v38 = 0LL;
      }
      WindowsDeleteString(string);
      string = 0LL;
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1EA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v7);
      WindowsDeleteString(string);
      string = 0LL;
      result = v8;
    }
  }
  catch ( ... )
  {
    LODWORD(v48) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x23F,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                     v9);
    return (unsigned int)v48;
  }
  return result;
}
