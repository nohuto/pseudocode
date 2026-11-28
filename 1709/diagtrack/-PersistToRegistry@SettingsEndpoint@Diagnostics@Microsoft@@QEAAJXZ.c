/*
 * XREFs of ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18008ACA4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_1545304d091d8d8b30142e41156b220a___::_ScopeExitFn__lambda_1545304d091d8d8b30142e41156b220a___ @ 0x18007C644 (wil--details--ScopeExitFn__lambda_1545304d091d8d8b30142e41156b220a___--_ScopeExitFn__lambda_1545.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180080D78 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008A9F4 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18008B12C (-ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$char.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x18003D084 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180049470 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v3; // rax
  const unsigned __int16 *v4; // rdx
  Microsoft::Diagnostics::WideStringStream *v5; // rax
  const unsigned __int16 *v6; // rbx
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned __int16 *v8; // xmm1_8
  __m128i v9; // xmm2
  unsigned __int16 **v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rdx
  __int128 *v16; // rdx
  __int128 *v17; // rdx
  const unsigned __int16 *v18; // rdx
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *v20; // rdx
  const unsigned __int16 *v21; // rdx
  __int128 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  unsigned int v25; // [rsp+28h] [rbp-29h]
  unsigned int v26; // [rsp+28h] [rbp-29h]
  unsigned __int16 *v27[2]; // [rsp+40h] [rbp-11h] BYREF
  __m128i v28; // [rsp+50h] [rbp-1h]
  unsigned __int16 *v29[2]; // [rsp+60h] [rbp+Fh] BYREF
  __m128i si128; // [rsp+70h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v29);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v29,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v3 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v4 = (const unsigned __int16 *)this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v4 = *(const unsigned __int16 **)this;
  v5 = Microsoft::Diagnostics::WideStringStream::AppendString(v3, v4, *((_QWORD *)this + 2));
  v6 = (const unsigned __int16 *)((char *)this + 32);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(v5, L".", 1uLL);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v6 = *(const unsigned __int16 **)v6;
  Microsoft::Diagnostics::WideStringStream::AppendString(v7, v6, *((_QWORD *)this + 6));
  v8 = v29[0];
  *(_OWORD *)v27 = *(_OWORD *)v29;
  v9 = si128;
  v28 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v29[0]) = 0;
  v10 = v27;
  if ( _mm_srli_si128(v9, 8).m128i_u64[0] >= 8 )
    v10 = (unsigned __int16 **)v8;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (const unsigned __int16 *)v10,
          (const WCHAR *)L"SettingsType",
          *((_DWORD *)this + 16),
          0);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = (const unsigned __int16 *)v27;
    if ( v28.m128i_i64[1] >= 8uLL )
      v14 = v27[0];
    v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            v14,
            (const WCHAR *)L"SettingsPriority",
            *((_DWORD *)this + 17),
            0);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v15 = (const unsigned __int16 *)v27;
      if ( v28.m128i_i64[1] >= 8uLL )
        v15 = v27[0];
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              v15,
              (const WCHAR *)L"SettingsRegistrationType",
              *((_DWORD *)this + 18),
              0);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v16 = (__int128 *)v27;
        if ( v28.m128i_i64[1] >= 8uLL )
          v16 = (__int128 *)v27[0];
        v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
                HKEY_LOCAL_MACHINE,
                v16,
                (const WCHAR *)L"ETag",
                (const BYTE *)this + 80);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v17 = (__int128 *)v27;
          if ( v28.m128i_i64[1] >= 8uLL )
            v17 = (__int128 *)v27[0];
          v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
                  HKEY_LOCAL_MACHINE,
                  v17,
                  (const WCHAR *)L"ETagQueryParameters",
                  (const BYTE *)this + 112);
          v12 = v11;
          if ( v11 >= 0 )
          {
            v18 = (const unsigned __int16 *)v27;
            if ( v28.m128i_i64[1] >= 8uLL )
              v18 = v27[0];
            v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                    HKEY_LOCAL_MACHINE,
                    v18,
                    (const WCHAR *)L"RefreshInterval",
                    *((_DWORD *)this + 36),
                    0);
            v12 = v11;
            if ( v11 >= 0 )
            {
              v19 = (const unsigned __int16 *)v27;
              if ( v28.m128i_i64[1] >= 8uLL )
                v19 = v27[0];
              v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                      HKEY_LOCAL_MACHINE,
                      v19,
                      (const WCHAR *)L"LastDownloadTime",
                      *((_QWORD *)this + 19),
                      v25);
              v12 = v11;
              if ( v11 >= 0 )
              {
                v20 = (const unsigned __int16 *)v27;
                if ( v28.m128i_i64[1] >= 8uLL )
                  v20 = v27[0];
                v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                        HKEY_LOCAL_MACHINE,
                        v20,
                        (const WCHAR *)L"DownloadScheduled",
                        *((_BYTE *)this + 201) != 0,
                        0);
                v12 = v11;
                if ( v11 >= 0 )
                {
                  v21 = (const unsigned __int16 *)v27;
                  if ( v28.m128i_i64[1] >= 8uLL )
                    v21 = v27[0];
                  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                          HKEY_LOCAL_MACHINE,
                          v21,
                          (const WCHAR *)L"OverrideDownloadPolicies",
                          *((_BYTE *)this + 202) != 0,
                          0);
                  v12 = v11;
                  if ( v11 >= 0 )
                  {
                    v22 = (__int128 *)v27;
                    if ( v28.m128i_i64[1] >= 8uLL )
                      v22 = (__int128 *)v27[0];
                    v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
                            HKEY_LOCAL_MACHINE,
                            v22,
                            (const WCHAR *)L"LastFileWrittenPath",
                            (const BYTE *)this + 168);
                    v12 = v11;
                    if ( v11 >= 0 )
                    {
                      v23 = (const unsigned __int16 *)v27;
                      if ( v28.m128i_i64[1] >= 8uLL )
                        v23 = v27[0];
                      v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                              HKEY_LOCAL_MACHINE,
                              v23,
                              (const WCHAR *)L"LastFileWrittenTime",
                              *((_QWORD *)this + 20),
                              v26);
                      v12 = v11;
                      if ( v11 >= 0 )
                      {
                        v12 = 0;
                        goto LABEL_51;
                      }
                      v13 = 285LL;
                    }
                    else
                    {
                      v13 = 284LL;
                    }
                  }
                  else
                  {
                    v13 = 283LL;
                  }
                }
                else
                {
                  v13 = 282LL;
                }
              }
              else
              {
                v13 = 281LL;
              }
            }
            else
            {
              v13 = 280LL;
            }
          }
          else
          {
            v13 = 279LL;
          }
        }
        else
        {
          v13 = 278LL;
        }
      }
      else
      {
        v13 = 277LL;
      }
    }
    else
    {
      v13 = 276LL;
    }
  }
  else
  {
    v13 = 275LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
    (const char *)(unsigned int)v11);
LABEL_51:
  std::wstring::_Tidy_deallocate((__int64)v27);
  std::wstring::_Tidy_deallocate((__int64)v29);
  return v12;
}
