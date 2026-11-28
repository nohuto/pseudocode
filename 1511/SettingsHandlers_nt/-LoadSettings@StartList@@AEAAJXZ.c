/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ @ 0x18022636C
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802231B8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180225140 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180226908 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001BBE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18020BA18 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x18022297C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223A78 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180225274 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225A98 (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180225BFC (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225DB4 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225EB0 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180226260 (-IsInteractiveUser@StartList@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=7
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
  int v11; // ebx
  _QWORD *v12; // rcx
  USHORT v13; // dx
  StartList *v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v21[3]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v22[3]; // [rsp+68h] [rbp-98h] BYREF
  HKEY v23[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v24; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[2046]; // [rsp+A2h] [rbp-5Eh] BYREF
  unsigned __int16 v26; // [rsp+8A0h] [rbp+7A0h] BYREF
  _BYTE v27[2046]; // [rsp+8A2h] [rbp+7A2h] BYREF
  unsigned __int16 v28; // [rsp+10A0h] [rbp+FA0h] BYREF
  _BYTE v29[2046]; // [rsp+10A2h] [rbp+FA2h] BYREF
  unsigned __int16 v30; // [rsp+18A0h] [rbp+17A0h] BYREF
  _BYTE v31[2046]; // [rsp+18A2h] [rbp+17A2h] BYREF

  v23[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( *((_DWORD *)this + 48) )
    return 0LL;
  *((_DWORD *)this + 48) = 1;
  memset(v21, 0, sizeof(v21));
  v24 = 0;
  memset_0(v25, 0, sizeof(v25));
  memset(v23, 0, 24);
  v26 = 0;
  memset_0(v27, 0, sizeof(v27));
  StartList::GetSessionValue(v3, (BYTE *)&v26, v4, v23);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v20,
    (__int64)&v26);
  StartList::BuildConfigList((__int64)&v20, (__int64 *)this + 6);
  if ( !(unsigned int)StartList::IsInteractiveUser() )
  {
    StartList::GetSessionValue(v5, (BYTE *)&v24, v6, v21);
    goto LABEL_17;
  }
  memset(v22, 0, sizeof(v22));
  v28 = 0;
  memset_0(v29, 0, sizeof(v29));
  v30 = 0;
  memset_0(v31, 0, sizeof(v31));
  StartList::GetTempValue(this, &v28, v7, &v30, v16, v22);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v17,
    (__int64)&v28);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v18,
    (__int64)&v30);
  StartList::BuildConfigList((__int64)&v17, (__int64 *)this + 12);
  StartList::BuildConfigList((__int64)&v18, (__int64 *)this + 18);
  UserValue = StartList::GetUserValue(v8, (BYTE *)&v24, v9, v21);
  v11 = UserValue;
  if ( UserValue >= 0 )
  {
LABEL_15:
    ATL::CStringData::Release((ATL::CStringData *)(v18 - 24));
    ATL::CStringData::Release((ATL::CStringData *)(v17 - 24));
    ATL::CRegKey::Close(v22);
LABEL_17:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v19,
      (__int64)&v24);
    StartList::BuildConfigList((__int64)&v19, (__int64 *)this);
    v11 = 0;
    ATL::CStringData::Release((ATL::CStringData *)(v19 - 24));
    goto LABEL_18;
  }
  if ( (_WORD)UserValue == 2 )
  {
    StringCbCopyW((char *)&v24, 0x400uLL, (char *)&v26);
    v11 = StartList::HandleFirstTime(v14, &v24, v15, v21);
    if ( v11 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_14;
      v13 = 16;
      goto LABEL_13;
    }
    goto LABEL_15;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
    goto LABEL_14;
  v13 = 15;
LABEL_13:
  WPP_SF_D(v12[2], v13, &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids, v11);
LABEL_14:
  ATL::CStringData::Release((ATL::CStringData *)(v18 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v17 - 24));
  ATL::CRegKey::Close(v22);
LABEL_18:
  ATL::CStringData::Release((ATL::CStringData *)(v20 - 24));
  ATL::CRegKey::Close(v23);
  ATL::CRegKey::Close(v21);
  return (unsigned int)v11;
}
