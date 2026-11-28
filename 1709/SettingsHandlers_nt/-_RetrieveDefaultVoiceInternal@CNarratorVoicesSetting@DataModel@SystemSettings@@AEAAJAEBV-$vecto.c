/*
 * XREFs of ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D344
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007D008 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180064614 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007B444 (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x18007B6AC (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007BA68 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18007C3FC (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x18007DF0C (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
        HSTRING a1,
        __int64 **a2,
        void **a3,
        _QWORD *a4)
{
  void **v5; // r15
  int v7; // r12d
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rdi
  __int64 *v13; // rsi
  char v14; // r13
  __int64 v15; // rbx
  void **StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v17; // rcx
  int matched; // r15d
  __int64 v19; // r14
  __int64 v20; // r14
  PCWSTR v21; // rax
  int v22; // edx
  const unsigned __int16 *v23; // rax
  __int128 v24; // rdi
  _DWORD *v25; // r9
  _DWORD *v26; // r8
  __int64 v27; // rax
  __int64 i; // rbx
  HSTRING v29; // [rsp+20h] [rbp-118h] BYREF
  HSTRING v30; // [rsp+28h] [rbp-110h] BYREF
  HSTRING string; // [rsp+30h] [rbp-108h] BYREF
  __int64 v32; // [rsp+38h] [rbp-100h] BYREF
  int v33; // [rsp+40h] [rbp-F8h]
  int v34; // [rsp+44h] [rbp-F4h]
  BSTR v35; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-E0h] BYREF
  __int128 v38; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+70h] [rbp-C8h]
  __int64 *v40; // [rsp+78h] [rbp-C0h]
  _DWORD *v41; // [rsp+80h] [rbp-B8h]
  _DWORD *v42; // [rsp+88h] [rbp-B0h]
  __int64 v43; // [rsp+90h] [rbp-A8h]
  int v44; // [rsp+98h] [rbp-A0h] BYREF
  BSTR bstrString[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-88h]
  __int128 v47; // [rsp+C0h] [rbp-78h]
  __int64 v48; // [rsp+D0h] [rbp-68h]
  __int128 v49; // [rsp+E0h] [rbp-58h]
  __int128 v50; // [rsp+F0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  HSTRING v52; // [rsp+140h] [rbp+8h] BYREF
  void **v53; // [rsp+150h] [rbp+18h]
  _QWORD *v54; // [rsp+158h] [rbp+20h]

  v54 = a4;
  v53 = a3;
  v52 = a1;
  v48 = -2LL;
  v5 = a3;
  v7 = 0;
  v34 = 0;
  try
  {
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"NarratorTuned", 0xDu);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v30 = 0LL;
      v12 = *a2;
      v13 = a2[1];
      v14 = 1;
      while ( 1 )
      {
        v40 = v12;
        if ( v12 == v13 )
          break;
        v15 = *v12;
        v37 = v15;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        WindowsDeleteString(0LL);
        v29 = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 64LL))(v15, &v29) >= 0 )
        {
          StringRawBuffer = (void **)WindowsGetStringRawBuffer(v29, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
                      v17,
                      v5,
                      StringRawBuffer);
          v33 = matched;
          v36 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                      &v37,
                      &v36) >= 0 )
          {
            v32 = 0LL;
            v19 = v36;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 56LL))(v19, &v32) >= 0 )
            {
              v52 = 0LL;
              v20 = v32;
              WindowsDeleteString(0LL);
              v52 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v20 + 48LL))(v20, string, &v52) >= 0 )
              {
                v21 = WindowsGetStringRawBuffer(v52, 0LL);
                v22 = *(unsigned __int16 *)v21 - ::a1[0];
                if ( !v22 )
                  v22 = *((unsigned __int16 *)v21 + 1) - ::a1[1];
                if ( !v22 )
                  v33 = ++matched;
              }
              WindowsDeleteString(v52);
              v52 = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          }
          WindowsDeleteString(v30);
          v30 = 0LL;
          if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 72LL))(v15, &v30) >= 0 )
          {
            v35 = 0LL;
            v23 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v30, 0LL);
            if ( ATL::CComBSTR::Append((ATL::CComBSTR *)&v35, v23) >= 0 )
            {
              v44 = matched;
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, (const struct ATL::CComBSTR *)&v35);
              v7 |= 1u;
              v34 = v7;
              std::vector<std::pair<int,ATL::CComBSTR>>::push_back(&v38, &v44);
              SysFreeString(bstrString[0]);
            }
            SysFreeString(v35);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          v5 = v53;
        }
        WindowsDeleteString(v29);
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        ++v12;
      }
      v24 = v38;
      v25 = (_DWORD *)v38;
      v41 = (_DWORD *)v38;
      v26 = (_DWORD *)v38;
      v42 = (_DWORD *)v38;
      if ( (_QWORD)v38 == *((_QWORD *)&v38 + 1) )
        goto LABEL_30;
      while ( 1 )
      {
        v25 += 4;
        v41 = v25;
        if ( v25 == *((_DWORD **)&v38 + 1) )
          break;
        LODWORD(v46) = *v25;
        *((_QWORD *)&v46 + 1) = v25 + 2;
        v49 = v46;
        LODWORD(v47) = *v26;
        *((_QWORD *)&v47 + 1) = v26 + 2;
        v50 = v47;
        if ( (int)v47 < (int)v46 )
          v26 = v25;
        v42 = v26;
      }
      if ( v26 == *((_DWORD **)&v38 + 1) )
LABEL_30:
        v14 = 0;
      if ( v14 && (int)*v26 > 0 )
      {
        v27 = *((_QWORD *)v26 + 1);
        *((_QWORD *)v26 + 1) = 0LL;
        *v54 = v27;
      }
      WindowsDeleteString(v30);
      v30 = 0LL;
      if ( (_QWORD)v24 )
      {
        for ( i = v24; ; i += 16LL )
        {
          v43 = i;
          if ( i == *((_QWORD *)&v24 + 1) )
            break;
          SysFreeString(*(BSTR *)(i + 8));
        }
        operator delete((void *)v24);
        v38 = 0LL;
        v39 = 0LL;
      }
      WindowsDeleteString(string);
      string = 0LL;
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x191,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      string = 0LL;
      result = v9;
    }
  }
  catch ( ... )
  {
    LODWORD(v52) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1E6,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                     v10);
    return (unsigned int)v52;
  }
  return result;
}
