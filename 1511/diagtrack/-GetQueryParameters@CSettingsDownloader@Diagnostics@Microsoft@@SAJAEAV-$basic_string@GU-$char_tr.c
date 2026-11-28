/*
 * XREFs of ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18007EB44
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180009BA8 (-GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002FAF0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F104 (-UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18007F208 (-IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18007F790 (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CSettingsDownloader::GetQueryParameters(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v7; // edi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v9; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  unsigned __int16 *v12; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *v13; // rax
  bool v14; // bl
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned __int16 *v16; // rdx
  WCHAR *v17; // r8
  PZZWSTR *v18; // rax
  unsigned __int64 v19; // rdx
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  unsigned __int16 *v21; // rdx
  unsigned __int16 *v22; // rbx
  __int64 v23; // rax
  Microsoft::Diagnostics::CWideStringStream *v24; // rax
  unsigned __int64 v25; // r8
  wil *v26; // rcx
  __int64 result; // rax
  unsigned int v28; // eax
  ULONG pcchLanguagesBuffer; // [rsp+30h] [rbp-128h] BYREF
  DWORD pulNumLanguages[2]; // [rsp+38h] [rbp-120h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-118h]
  LPVOID ppv; // [rsp+48h] [rbp-110h] BYREF
  void *v33; // [rsp+50h] [rbp-108h]
  __int64 v34; // [rsp+58h] [rbp-100h]
  PZZWSTR pwszLanguagesBuffer[2]; // [rsp+60h] [rbp-F8h] BYREF
  unsigned __int64 v36; // [rsp+70h] [rbp-E8h]
  unsigned __int64 v37; // [rsp+78h] [rbp-E0h]
  unsigned __int16 *v38[2]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int64 v39; // [rsp+90h] [rbp-C8h]
  unsigned __int64 v40; // [rsp+98h] [rbp-C0h]
  void *Src[6]; // [rsp+A0h] [rbp-B8h] BYREF
  void *v42[4]; // [rsp+D0h] [rbp-88h] BYREF
  unsigned __int16 *v43[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v34 = -2LL;
  v33 = a1;
  v7 = 0;
  v31 = 0;
  try
  {
    v42[3] = (void *)7;
    v42[2] = 0LL;
    LOWORD(v42[0]) = 0;
    if ( *(_QWORD *)(a2 + 16) )
    {
      std::wstring::operator=((__int64)v42, a2);
    }
    else
    {
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
      Microsoft::Diagnostics::CWideStringStream::AppendString(
        (Microsoft::Diagnostics::CWideStringStream *)Src,
        L"?os=windows",
        0xBuLL);
      Microsoft::Diagnostics::Utils::GetDeviceId(v43);
      if ( (int)Microsoft::Diagnostics::Utils::UrlEscapeString(v43) >= 0 )
      {
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)Src,
                     L"&deviceId=",
                     0xAuLL);
        v9 = (unsigned __int16 *)v43;
        if ( v43[3] >= (unsigned __int16 *)8 )
          v9 = v43[0];
        Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v9, (unsigned __int64)v43[2]);
      }
      pcchLanguagesBuffer = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                  L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
                  L"RacSampleNumber",
                  &pcchLanguagesBuffer) >= 0 )
      {
        v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                (Microsoft::Diagnostics::CWideStringStream *)Src,
                L"&sampleId=",
                0xAuLL);
        Microsoft::Diagnostics::CWideStringStream::operator<<(v10);
      }
      v40 = 7LL;
      v39 = 0LL;
      LOWORD(v38[0]) = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetDeviceClass(v38) >= 0
        && (int)Microsoft::Diagnostics::Utils::UrlEscapeString(v38) >= 0 )
      {
        v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                (Microsoft::Diagnostics::CWideStringStream *)Src,
                L"&deviceClass=",
                0xDuLL);
        v12 = (unsigned __int16 *)v38;
        if ( v40 >= 8 )
          v12 = v38[0];
        Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v12, v39);
      }
      pulNumLanguages[0] = 0;
      if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, pulNumLanguages) )
      {
        v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                (Microsoft::Diagnostics::CWideStringStream *)Src,
                L"&sku=",
                5uLL);
        Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
      }
      v37 = 7LL;
      v36 = 0LL;
      LOWORD(pwszLanguagesBuffer[0]) = 0;
      v14 = (int)Microsoft::Diagnostics::Utils::GetBuildString(pwszLanguagesBuffer) >= 0;
      if ( v36 && (int)Microsoft::Diagnostics::Utils::UrlEscapeString(pwszLanguagesBuffer) >= 0 )
      {
        v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                (Microsoft::Diagnostics::CWideStringStream *)Src,
                L"&osVer=",
                7uLL);
        v16 = (unsigned __int16 *)pwszLanguagesBuffer;
        if ( v37 >= 8 )
          v16 = (unsigned __int16 *)pwszLanguagesBuffer[0];
        Microsoft::Diagnostics::CWideStringStream::AppendString(v15, v16, v36);
      }
      std::wstring::operator=(v42, Src);
      if ( v14 )
        std::wstring::operator=(a2, (__int64)v42);
      std::wstring::_Tidy((void **)pwszLanguagesBuffer, 1, 0LL);
      std::wstring::_Tidy((void **)v38, 1, 0LL);
      std::wstring::_Tidy((void **)v43, 1, 0LL);
      std::wstring::_Tidy(Src, 1, 0LL);
    }
    if ( !*(_QWORD *)(a4 + 16) )
    {
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
      v37 = 7LL;
      v36 = 0LL;
      LOWORD(pwszLanguagesBuffer[0]) = 0;
      pulNumLanguages[0] = 0;
      pcchLanguagesBuffer = 0;
      if ( GetSystemPreferredUILanguages(8u, pulNumLanguages, 0LL, &pcchLanguagesBuffer) || GetLastError() == 122 )
      {
        std::wstring::resize(pwszLanguagesBuffer, pcchLanguagesBuffer);
        v17 = (WCHAR *)pwszLanguagesBuffer;
        if ( v37 >= 8 )
          v17 = pwszLanguagesBuffer[0];
        if ( GetSystemPreferredUILanguages(8u, pulNumLanguages, v17, &pcchLanguagesBuffer) )
        {
          v18 = pwszLanguagesBuffer;
          if ( v37 >= 8 )
            v18 = (PZZWSTR *)pwszLanguagesBuffer[0];
          v19 = -1LL;
          do
            ++v19;
          while ( *((_WORD *)v18 + v19) );
          std::wstring::resize(pwszLanguagesBuffer, v19);
          if ( v36 && (int)Microsoft::Diagnostics::Utils::UrlEscapeString(pwszLanguagesBuffer) >= 0 )
          {
            v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                    (Microsoft::Diagnostics::CWideStringStream *)Src,
                    L"&locale=",
                    8uLL);
            v21 = (unsigned __int16 *)pwszLanguagesBuffer;
            if ( v37 >= 8 )
              v21 = (unsigned __int16 *)pwszLanguagesBuffer[0];
            Microsoft::Diagnostics::CWideStringStream::AppendString(v20, v21, v36);
          }
        }
      }
      std::wstring::_Tidy((void **)pwszLanguagesBuffer, 1, 0LL);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&ppv);
      v7 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &ppv);
      v31 = v7;
      if ( v7 >= 0 )
      {
        *(_QWORD *)pulNumLanguages = 0LL;
        v7 = (*(__int64 (__fastcall **)(LPVOID, DWORD *))(*(_QWORD *)ppv + 56LL))(ppv, pulNumLanguages);
        v31 = v7;
        v22 = *(unsigned __int16 **)pulNumLanguages;
        if ( v7 >= 0 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( *(_WORD *)(*(_QWORD *)pulNumLanguages + 2 * v23) );
          if ( v23 )
          {
            v24 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                    (Microsoft::Diagnostics::CWideStringStream *)Src,
                    L"&ring=",
                    6uLL);
            v25 = -1LL;
            do
              ++v25;
            while ( v22[v25] );
            Microsoft::Diagnostics::CWideStringStream::AppendString(v24, v22, v25);
            v22 = *(unsigned __int16 **)pulNumLanguages;
          }
          else
          {
            v7 = -2147024664;
            v31 = -2147024664;
          }
        }
        if ( v22 )
          CoTaskMemFree(v22);
      }
      if ( Microsoft::Diagnostics::Utils::IsMsftInternalMachine() )
        Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)Src,
          L"&ms=1",
          5uLL);
      std::wstring::operator=((void **)a4, Src);
      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&ppv);
      std::wstring::_Tidy(Src, 1, 0LL);
    }
    std::wstring::append(v42, (_QWORD *)a4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=((__int64)a1, (__int64)v42);
    std::wstring::_Tidy(v42, 1, 0LL);
    result = (unsigned int)v7;
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v26);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1A5,
      (__int64)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
      (const char *)v28);
    std::wstring::assign(v33, (void *)L"?os=windows");
    return v31;
  }
  return result;
}
