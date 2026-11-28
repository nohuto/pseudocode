/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x180038174
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FAE6C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180037584 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1800375E4 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x180038508 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004BDEC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18004CBC4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1801F7244 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  int v0; // eax
  __int128 v1; // xmm0
  __int128 v2; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v3; // rdx
  const struct _MAGN_COLOR_TRANSFORM *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  unsigned int v6; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-75h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-71h] BYREF
  __int128 v9; // [rsp+50h] [rbp-59h] BYREF
  __int128 v10; // [rsp+60h] [rbp-49h]
  __int128 v11; // [rsp+70h] [rbp-39h]
  __int128 v12; // [rsp+80h] [rbp-29h]
  __int128 v13; // [rsp+90h] [rbp-19h]
  __int128 v14; // [rsp+A0h] [rbp-9h]
  int v15; // [rsp+B0h] [rbp+7h]
  _QWORD pData[5]; // [rsp+C0h] [rbp+17h] BYREF
  int v17; // [rsp+E8h] [rbp+3Fh]
  int v18; // [rsp+ECh] [rbp+43h]

  v6 = -1;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    memset(pData, 0, 24);
    if ( !(unsigned int)ATL::CRegKey::Open(
                          (ATL::CRegKey *)pData,
                          HKEY_CURRENT_USER,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                          1u)
      && (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)pData, L"FilterType", &v6) )
    {
      memset(v8, 0, sizeof(v8));
      if ( !(unsigned int)ATL::CRegKey::Open(
                            (ATL::CRegKey *)v8,
                            HKEY_CURRENT_USER,
                            L"Software\\Microsoft\\ColorFiltering",
                            1u) )
      {
        if ( (unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v8, L"FilterType", &v6) )
          v6 = 0;
        else
          ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v6);
      }
      ATL::CRegKey::Close((ATL::CRegKey *)v8);
    }
    ATL::CRegKey::Close((ATL::CRegKey *)pData);
  }
  switch ( v6 )
  {
    case 0u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::Greyscale;
      v10 = xmmword_1802EEDF0;
      v11 = xmmword_1802EEE00;
      v1 = xmmword_1802EEE20;
      v12 = xmmword_1802EEE10;
      v2 = xmmword_1802EEE30;
      goto LABEL_24;
    case 1u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::InvertFilter;
      v10 = xmmword_1802EED10;
      v11 = xmmword_1802EED20;
      v1 = xmmword_1802EED40;
      v12 = xmmword_1802EED30;
      v2 = xmmword_1802EED50;
      goto LABEL_24;
    case 2u:
      v0 = 1065353216;
      v9 = ColorFiltering::Filters::GreyscaleInvert;
      v10 = xmmword_1802EED80;
      v11 = xmmword_1802EED90;
      v1 = xmmword_1802EEDB0;
      v12 = xmmword_1802EEDA0;
      v2 = xmmword_1802EEDC0;
      goto LABEL_24;
    case 3u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaAppearance;
      goto LABEL_20;
    case 4u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaAppearance;
      goto LABEL_20;
    case 5u:
      v3 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaGain;
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaAppearance;
LABEL_20:
      ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(v4, v3, (struct _MAGN_COLOR_TRANSFORM *)&v9);
      goto LABEL_25;
  }
  v0 = dword_1803B50E0;
  v9 = ColorFiltering::Filters::PassthroughFilter;
  v10 = xmmword_1803B5090;
  v11 = xmmword_1803B50A0;
  v1 = xmmword_1803B50C0;
  v12 = xmmword_1803B50B0;
  v2 = xmmword_1803B50D0;
LABEL_24:
  v15 = v0;
  v14 = v2;
  v13 = v1;
LABEL_25:
  SetDesktopColorTransform(&v9);
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v18 = 0;
      v7 = v6;
      pData[4] = &v7;
      v17 = 4;
      TlgWrite(v5, &unk_180301489, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
