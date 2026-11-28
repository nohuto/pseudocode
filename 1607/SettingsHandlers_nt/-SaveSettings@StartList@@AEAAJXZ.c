/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x180299C9C
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180297C58 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1802998D0 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004FDE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800514E8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800529C8 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 *     WPP_SF_Sd @ 0x18009724C (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180295824 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1802958D0 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18029630C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180296C9C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180298040 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180298FB4 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x18029AD0C (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  const WCHAR *v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  unsigned __int16 *v5; // rbx
  int v6; // eax
  int v7; // eax
  unsigned __int16 *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-40h]
  char v13[4]; // [rsp+20h] [rbp-40h]
  const HSTRING__ *v14[2]; // [rsp+38h] [rbp-28h] BYREF
  HKEY v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int16 *v19; // [rsp+90h] [rbp+30h] BYREF

  v18 = 0;
  _Trace::_Trace((_Trace *)v14, (const HSTRING__ *)L"StartList::SaveSettings", &v18);
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
    StartList::BuildConfigString((const void **)&v19, (_QWORD *)this + 12);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( (unsigned int)StartList::IsInteractiveUser() )
    {
      v2 = StartList::_accessibilityKeyString;
      v3 = -2147483647LL;
    }
    else
    {
      v2 = StartList::_oobeAccessibilityKeyString;
      v3 = -2147483646LL;
    }
    v4 = ATL::CRegKey::Open(&v15, (HKEY)v3, v2, 0x20006u);
    v5 = v19;
    if ( v4 )
    {
      if ( v4 > 0 )
        v4 = (unsigned __int16)v4 | 0x80070000;
      v18 = v4;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        *(_DWORD *)v13 = v4;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          &WPP_1cad030adc4e37469c153f822993fc90_Traceguids,
          (const HSTRING__ *)StartList::_oobeAccessibilityKeyString,
          *(_DWORD *)v13);
      }
    }
    else
    {
      v6 = ATL::CRegKey::SetStringValue(&v15, (const WCHAR *)StartList::_settingConfiguration, (const BYTE *)v19);
      if ( v6 )
      {
        if ( v6 > 0 )
          v6 = (unsigned __int16)v6 | 0x80070000;
        v18 = v6;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x13u,
          &WPP_1cad030adc4e37469c153f822993fc90_Traceguids,
          (const HSTRING__ *)v5);
    }
    ATL::CRegKey::Close(&v15);
    ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  }
  if ( (unsigned int)StartList::IsInteractiveUser() )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
    if ( CATUtils::IsDesktopOOBERunning() )
      this = (StartList *)((char *)this + 48);
    StartList::BuildConfigString((const void **)&v19, this);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = ATL::CRegKey::Open(&v15, HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0x20006u);
    v8 = v19;
    if ( v7 )
    {
      if ( v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      v18 = v7;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        LODWORD(v12) = v7;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          &WPP_1cad030adc4e37469c153f822993fc90_Traceguids,
          (const HSTRING__ *)StartList::_accessibilityKeyString,
          v12);
      }
    }
    else
    {
      v9 = ATL::CRegKey::SetStringValue(&v15, (const WCHAR *)StartList::_configuration, (const BYTE *)v19);
      if ( v9 )
      {
        if ( v9 > 0 )
          v9 = (unsigned __int16)v9 | 0x80070000;
        v18 = v9;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          &WPP_1cad030adc4e37469c153f822993fc90_Traceguids,
          (const HSTRING__ *)v8);
    }
    ATL::CRegKey::Close(&v15);
    ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  }
  v10 = v18;
  _Trace::~_Trace(v14);
  return v10;
}
