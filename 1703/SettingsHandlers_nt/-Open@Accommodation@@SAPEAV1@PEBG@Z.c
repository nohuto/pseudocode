/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18023ADF8
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802396BC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180239F08 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180239FF4 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18023A54C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x18023E09C (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180239EDC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x18023A764 (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x18023A7A0 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x18023AA28 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x18023AAE0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x18023ADA0 (-MakeLower@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x18023B0B8 (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x18023B0EC (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023B398 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(const unsigned __int16 *a1)
{
  LPCWSTR v2; // rbx
  ATL::CStringData *v3; // rcx
  Accommodation *v4; // rax
  Accommodation *v5; // rdi
  HKEY v7[3]; // [rsp+28h] [rbp-30h] BYREF
  ATL::CAtlException *v8; // [rsp+40h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+10h] BYREF
  Accommodation *v10; // [rsp+70h] [rbp+18h]

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&lpSubKey, (__int64)&ATL::g_strmgr);
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      &lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      63LL);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&lpSubKey, (__int64)a1);
  }
  catch ( ATL::CAtlException *v8 )
  {
    v3 = (ATL::CStringData *)(lpSubKey - 12);
    goto LABEL_12;
  }
  memset(v7, 0, sizeof(v7));
  v2 = lpSubKey;
  if ( (unsigned int)ATL::CRegKey::Open(v7, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u) )
    goto LABEL_3;
  v4 = (Accommodation *)operator new(0x58uLL);
  v10 = v4;
  if ( v4 )
    v5 = Accommodation::Accommodation(v4, a1);
  else
    v5 = 0LL;
  v10 = v5;
  if ( !v5 )
  {
    v10 = 0LL;
LABEL_3:
    ATL::CRegKey::Close(v7);
    v3 = (ATL::CStringData *)(v2 - 12);
LABEL_12:
    ATL::CStringData::Release(v3);
    return 0LL;
  }
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, L"ApplicationName");
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, (unsigned __int16 *)&stru_1802F6DD8);
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, L"StartExe");
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, L"StartParams");
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, L"SimpleProfile");
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, L"Profile");
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, L"ATExe");
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v7, L"TerminateOnDesktopSwitch", (unsigned int *)v5 + 16, 1u);
  Accommodation::QueryDWORDValue((struct ATL::CRegKey *)v7, L"CopySettingsToLockedDesktop", (unsigned int *)v5 + 17, 0);
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, L"SecureDesktopAccommodation");
  if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                       (unsigned __int16 **)v5 + 5,
                       (__int64)L"SystemSetting") )
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower((wchar_t **)v5 + 5);
  v10 = 0LL;
  ATL::CRegKey::Close(v7);
  ATL::CStringData::Release((ATL::CStringData *)(v2 - 12));
  return v5;
}
