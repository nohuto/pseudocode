/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ @ 0x18023CBC4
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802396BC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18023B6A0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18023D390 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1802244B8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180239E4C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180239EDC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x18023B44C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18023B8D8 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C154 (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C244 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18023C3A0 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C568 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C65C (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x18023CAC0 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x18023EB64 (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall StartList::LoadSettings(StartList *this)
{
  StartList *v3; // rcx
  unsigned int v4; // r8d
  StartList *v5; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  StartList *v8; // rcx
  unsigned int v9; // r8d
  int UserValue; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  USHORT v13; // dx
  int v14; // r9d
  StartList *v15; // rcx
  __int64 v16; // r8
  int Time; // eax
  HANDLE v18; // rax
  StartList *v19; // rcx
  unsigned int v20; // r8d
  bool v21; // di
  unsigned int v22; // [rsp+20h] [rbp-E0h]
  char *v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24[2]; // [rsp+38h] [rbp-C8h] BYREF
  char *v25; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  HKEY v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  char *v32; // [rsp+78h] [rbp-88h] BYREF
  HKEY v33[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v34[1024]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v35[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF
  BYTE v36[2048]; // [rsp+10A0h] [rbp+FA0h] BYREF
  unsigned __int16 v37[1024]; // [rsp+18A0h] [rbp+17A0h] BYREF

  v33[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( *((_DWORD *)this + 60) )
    return 0LL;
  *((_DWORD *)this + 60) = 1;
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    memset_0(v35, 0, sizeof(v35));
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    StartList::GetSettingConfigurationValue(v3, (BYTE *)v35, v4, &v29);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (const void **)&v23,
      v35);
    StartList::BuildConfigList((__int64)&v23, (__int64 *)this + 12);
    ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
    ATL::CRegKey::Close(&v29);
  }
  memset(v33, 0, 24);
  memset_0(v34, 0, sizeof(v34));
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  memset_0(v36, 0, sizeof(v36));
  StartList::GetSessionValue(v5, v36, v6, &v29);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)&v25,
    v36);
  StartList::BuildConfigList((__int64)&v25, (__int64 *)this + 6);
  if ( !(unsigned int)StartList::IsInteractiveUser() )
  {
    v18 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    v21 = v18 != 0LL;
    if ( v18 )
      CloseHandle(v18);
    if ( !v21 )
    {
      StartList::GetSessionValue(v19, (BYTE *)v34, v20, v33);
      goto LABEL_26;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    if ( !(unsigned int)ATL::CRegKey::Open(&v26, HKEY_LOCAL_MACHINE, StartList::_oobeAccessibilityKeyString, 0x20019u) )
    {
      v24[0] = 1024;
      if ( ATL::CRegKey::QueryStringValue(&v26, (const WCHAR *)L"Configuration", (BYTE *)v34, v24) )
        v34[0] = 0;
    }
LABEL_24:
    ATL::CRegKey::Close(&v26);
LABEL_26:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (const void **)&v32,
      v34);
    StartList::BuildConfigList((__int64)&v32, (__int64 *)this);
    ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
    ATL::CStringData::Release((ATL::CStringData *)(v25 - 24));
    v11 = 0;
    goto LABEL_27;
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset_0(v35, 0, sizeof(v35));
  memset_0(v37, 0, sizeof(v37));
  StartList::GetTempValue(this, v35, v7, v37, v22, &v26);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)&v23,
    v35);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)v24,
    v37);
  StartList::BuildConfigList((__int64)&v23, (__int64 *)this + 18);
  StartList::BuildConfigList((__int64)v24, (__int64 *)this + 24);
  UserValue = StartList::GetUserValue(v8, (BYTE *)v34, v9, v33);
  v11 = UserValue;
  if ( UserValue >= 0 )
  {
LABEL_17:
    ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v24 - 24LL));
    ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
    goto LABEL_24;
  }
  if ( (_WORD)UserValue == 2 )
  {
    StringCbCopyW((char *)v34, 0x400uLL, (char *)v36);
    Time = StartList::HandleFirstTime(v15, (const BYTE *)v34, v16, v33);
    v11 = Time;
    if ( Time < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
        goto LABEL_16;
      v13 = 17;
      v14 = Time;
      goto LABEL_15;
    }
    goto LABEL_17;
  }
  v12 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
    goto LABEL_16;
  v13 = 16;
  v14 = UserValue;
LABEL_15:
  WPP_SF_D(*(_QWORD *)(v12 + 16), v13, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids, v14);
LABEL_16:
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v24 - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
  ATL::CRegKey::Close(&v26);
  ATL::CStringData::Release((ATL::CStringData *)(v25 - 24));
LABEL_27:
  ATL::CRegKey::Close(&v29);
  ATL::CRegKey::Close(v33);
  return v11;
}
