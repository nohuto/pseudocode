/*
 * XREFs of ?ProcessETagAndRefreshInterval@SettingsDownloader@Diagnostics@Microsoft@@SAXW4OneSettingsVersion@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAVSettingsEndpoint@23@@Z @ 0x18008B040
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsDownloader::ProcessETagAndRefreshInterval(
        int a1,
        __int64 *a2,
        unsigned int a3,
        const char *a4,
        __int64 a5)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // rcx
  _WORD *v7; // rax
  _WORD *v8; // r8
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  _WORD *v11; // rax
  unsigned __int64 v12; // rax
  unsigned int v13; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (unsigned int)a4;
  if ( a1 != 2 )
  {
    if ( a1 != 3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        706LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        a4);
      JUMPOUT(0x18008B12ALL);
    }
    v13 = a3;
    goto LABEL_21;
  }
  v6 = a2[2];
  if ( v6 )
  {
    v7 = a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v7 = (_WORD *)*a2;
    v8 = a2;
    v9 = *v7 == 34;
    if ( (unsigned __int64)a2[3] >= 8 )
      v8 = (_WORD *)*a2;
    v10 = a2[2];
    v11 = v8;
    while ( *v11 != 58 )
    {
      ++v11;
      if ( !--v10 )
      {
        v11 = 0LL;
        break;
      }
    }
    v12 = v11 ? v11 - v8 : -1LL;
    if ( v12 > v9 && v12 < v6 )
    {
      if ( (unsigned __int64)a2[3] >= 8 )
        a2 = (__int64 *)*a2;
      v13 = _o__wcstoui64((char *)a2 + 2 * v9, 0LL, 0LL);
LABEL_21:
      if ( v13 )
      {
        if ( v13 < v5 )
          v13 = v5;
        if ( v13 > 0x1C20 )
          v13 = 7200;
        if ( v13 % v5 )
          v13 = v5 + v13 - v13 % v5;
        *(_DWORD *)(a5 + 144) = v13;
      }
    }
  }
}
