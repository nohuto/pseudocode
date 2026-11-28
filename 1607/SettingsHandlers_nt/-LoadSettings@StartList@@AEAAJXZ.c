/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ @ 0x1802990C0
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x180295C30 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180297C58 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1802998D0 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18029A238 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004FDE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800514E8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1800DC390 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180296274 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18029630C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1802979E4 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180297EA4 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18029870C (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180298800 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180298968 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180298B18 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180298C14 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180298FB4 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x18029AD0C (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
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
  _QWORD *v12; // rcx
  USHORT v13; // dx
  StartList *v14; // rcx
  __int64 v15; // r8
  HANDLE v16; // rax
  StartList *v17; // rcx
  unsigned int v18; // r8d
  bool v19; // di
  unsigned int v20; // [rsp+20h] [rbp-E0h]
  char *v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22[2]; // [rsp+38h] [rbp-C8h] BYREF
  char *v23; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  HKEY v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  char *v30; // [rsp+78h] [rbp-88h] BYREF
  HKEY v31[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v32[1024]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v33[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF
  BYTE v34[2048]; // [rsp+10A0h] [rbp+FA0h] BYREF
  unsigned __int16 v35[1024]; // [rsp+18A0h] [rbp+17A0h] BYREF

  v31[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( *((_DWORD *)this + 60) )
    return 0LL;
  *((_DWORD *)this + 60) = 1;
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    memset_0(v33, 0, sizeof(v33));
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    StartList::GetSettingConfigurationValue(v3, (BYTE *)v33, v4, &v27);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (const void **)&v21,
      v33);
    StartList::BuildConfigList((__int64)&v21, (__int64 *)this + 12);
    ATL::CStringData::Release((ATL::CStringData *)(v21 - 24));
    ATL::CRegKey::Close(&v27);
  }
  memset(v31, 0, 24);
  memset_0(v32, 0, sizeof(v32));
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset_0(v34, 0, sizeof(v34));
  StartList::GetSessionValue(v5, v34, v6, &v27);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)&v23,
    v34);
  StartList::BuildConfigList((__int64)&v23, (__int64 *)this + 6);
  if ( !(unsigned int)StartList::IsInteractiveUser() )
  {
    v16 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    v19 = v16 != 0LL;
    if ( v16 )
      CloseHandle(v16);
    if ( !v19 )
    {
      StartList::GetSessionValue(v17, (BYTE *)v32, v18, v31);
      goto LABEL_26;
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( !(unsigned int)ATL::CRegKey::Open(&v24, HKEY_LOCAL_MACHINE, StartList::_oobeAccessibilityKeyString, 0x20019u) )
    {
      v22[0] = 1024;
      if ( ATL::CRegKey::QueryStringValue(&v24, (const WCHAR *)L"Configuration", (BYTE *)v32, v22) )
        v32[0] = 0;
    }
LABEL_24:
    ATL::CRegKey::Close(&v24);
LABEL_26:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (const void **)&v30,
      v32);
    StartList::BuildConfigList((__int64)&v30, (__int64 *)this);
    ATL::CStringData::Release((ATL::CStringData *)(v30 - 24));
    ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
    v11 = 0;
    goto LABEL_27;
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset_0(v33, 0, sizeof(v33));
  memset_0(v35, 0, sizeof(v35));
  StartList::GetTempValue(this, v33, v7, v35, v20, &v24);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)&v21,
    v33);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (const void **)v22,
    v35);
  StartList::BuildConfigList((__int64)&v21, (__int64 *)this + 18);
  StartList::BuildConfigList((__int64)v22, (__int64 *)this + 24);
  UserValue = StartList::GetUserValue(v8, (BYTE *)v32, v9, v31);
  v11 = UserValue;
  if ( UserValue >= 0 )
  {
LABEL_17:
    ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v22 - 24LL));
    ATL::CStringData::Release((ATL::CStringData *)(v21 - 24));
    goto LABEL_24;
  }
  if ( (_WORD)UserValue == 2 )
  {
    StringCbCopyW((char *)v32, 0x400uLL, (char *)v34);
    UserValue = StartList::HandleFirstTime(v14, (BYTE *)v32, v15, v31);
    v11 = UserValue;
    if ( UserValue < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_16;
      v13 = 17;
      goto LABEL_15;
    }
    goto LABEL_17;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
    goto LABEL_16;
  v13 = 16;
LABEL_15:
  WPP_SF_D(v12[2], v13, &WPP_1cad030adc4e37469c153f822993fc90_Traceguids, UserValue);
LABEL_16:
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v22 - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(v21 - 24));
  ATL::CRegKey::Close(&v24);
  ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
LABEL_27:
  ATL::CRegKey::Close(&v27);
  ATL::CRegKey::Close(v31);
  return v11;
}
