/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180224A00
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802231B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180223AC8 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180223BF0 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x180224290 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1802273CC (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001BBE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001C478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223A78 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180223F80 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18022444C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x180224470 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180224708 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x1802247D0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x1802249A4 (-MakeLower@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ.c)
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z @ 0x180224C5C (-QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x180224C94 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(unsigned __int16 *a1)
{
  LPCWSTR v2; // rbx
  ATL::CStringData *v3; // rcx
  Accommodation *v4; // rax
  Accommodation *v5; // rdi
  HKEY v7[3]; // [rsp+28h] [rbp-30h] BYREF
  ATL::CAtlException *v8; // [rsp+40h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+10h] BYREF
  Accommodation *v10; // [rsp+70h] [rbp+18h]

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&lpSubKey);
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (const void **)&lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      63);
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
  Accommodation::QueryStringValue((ATL::CRegKey *)v7, (unsigned __int16 *)&stru_180290068);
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
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower((const void **)v5 + 5);
  v10 = 0LL;
  ATL::CRegKey::Close(v7);
  ATL::CStringData::Release((ATL::CStringData *)(v2 - 12));
  return v5;
}
