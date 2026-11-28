/*
 * XREFs of ?GetRefreshIntervalFromHeader@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAVCHttpRequest@@AEAK@Z @ 0x180083A74
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059DC4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAKE_N@Z @ 0x1800792B0 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180090D0C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetRefreshIntervalFromHeader(
        struct CHttpRequest *a1,
        unsigned int *a2)
{
  WCHAR *v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  char *v11; // r8
  _QWORD *v12; // rdx
  char *v13; // rdx
  _QWORD v15[3]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-30h]
  wchar_t String[8]; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (WCHAR *)&word_1801BC754;
  v4 = 0;
  if ( *((_QWORD *)a1 + 118) )
    v3 = (WCHAR *)*((_QWORD *)a1 + 118);
  std::wstring::wstring((char *)v15, v3);
  if ( !v15[2] )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x2E8,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
           (const char *)0x490);
    goto LABEL_19;
  }
  v5 = std::wstring::find(v15, L"x-ms-onesetinterval", 0LL);
  if ( v5 == -1 )
  {
    v6 = 749LL;
LABEL_11:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      (const char *)0x80070057LL);
    goto LABEL_19;
  }
  v7 = std::wstring::find(v15, L":", v5);
  v8 = v7;
  if ( v7 == -1 )
  {
    v6 = 753LL;
    goto LABEL_11;
  }
  v9 = std::wstring::find(v15, L"\n", v7);
  if ( v9 == -1 )
  {
    v6 = 757LL;
    goto LABEL_11;
  }
  v10 = v15;
  if ( v16 >= 8 )
    v10 = (_QWORD *)v15[0];
  v11 = (char *)v10 + 2 * v9;
  v12 = v15;
  if ( v16 >= 8 )
    v12 = (_QWORD *)v15[0];
  v13 = (char *)v12 + 2 * v8 + 2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  String[0] = 0;
  if ( v13 != v11 )
    std::wstring::assign((char *)String, v13, (v11 - v13) >> 1);
  Microsoft::Diagnostics::Utils::String::Trim((char *)String);
  *a2 = 0;
  Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(String, a2);
  std::wstring::_Tidy_deallocate((__int64)String);
LABEL_19:
  std::wstring::_Tidy_deallocate((__int64)v15);
  return v4;
}
