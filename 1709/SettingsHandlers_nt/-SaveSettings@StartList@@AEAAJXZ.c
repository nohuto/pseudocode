/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x1801FA8A8
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F89D0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801FA594 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004BDEC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18004CBC4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18004E4D8 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x1801E658C (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801E6744 (WPP_SF_Sd.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x1801F60BC (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F6174 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F61F4 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F736C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F8CD4 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x1801F9E84 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x1801FBBD8 (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  const WCHAR *v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  unsigned __int16 *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax
  unsigned __int16 *v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+20h] [rbp-40h]
  _BYTE v16[16]; // [rsp+38h] [rbp-28h] BYREF
  HKEY v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  int v20; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int16 *v21; // [rsp+90h] [rbp+30h] BYREF

  v20 = 0;
  _Trace::_Trace((_Trace *)v16, (const WCHAR *)L"StartList::SaveSettings", &v20);
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v21, (__int64)&ATL::g_strmgr);
    StartList::BuildConfigString((const void **)&v21, (_QWORD *)this + 12);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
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
    v4 = ATL::CRegKey::Open(&v17, (HKEY)v3, v2, 0x20006u);
    v5 = v21;
    if ( v4 )
    {
      if ( v4 > 0 )
        v4 = (unsigned __int16)v4 | 0x80070000;
      v20 = v4;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        v15 = v4;
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x12u,
          &WPP_3d4d5d55188c3ec84dd9f9226984bf48_Traceguids,
          StartList::_oobeAccessibilityKeyString,
          v15);
      }
    }
    else
    {
      v6 = ATL::CRegKey::SetStringValue(&v17, (const WCHAR *)StartList::_settingConfiguration, (const BYTE *)v21);
      if ( v6 )
      {
        if ( v6 > 0 )
          v6 = (unsigned __int16)v6 | 0x80070000;
        v20 = v6;
      }
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x13u,
          &WPP_3d4d5d55188c3ec84dd9f9226984bf48_Traceguids,
          (const WCHAR *)v5);
    }
    ATL::CRegKey::Close(&v17);
    ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  }
  if ( (unsigned int)StartList::IsInteractiveUser() )
  {
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v21, (__int64)&ATL::g_strmgr);
    if ( CATUtils::IsDesktopOOBERunning() )
      this = (StartList *)((char *)this + 48);
    StartList::BuildConfigString((const void **)&v21, this);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v9 = ATL::CRegKey::Open(&v17, HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0x20006u);
    v10 = v21;
    if ( v9 )
    {
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      v20 = v9;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        LODWORD(v14) = v9;
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x14u,
          &WPP_3d4d5d55188c3ec84dd9f9226984bf48_Traceguids,
          StartList::_accessibilityKeyString,
          v14);
      }
    }
    else
    {
      v11 = ATL::CRegKey::SetStringValue(&v17, (const WCHAR *)StartList::_configuration, (const BYTE *)v21);
      if ( v11 )
      {
        if ( v11 > 0 )
          v11 = (unsigned __int16)v11 | 0x80070000;
        v20 = v11;
      }
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x15u,
          &WPP_3d4d5d55188c3ec84dd9f9226984bf48_Traceguids,
          (const WCHAR *)v10);
    }
    ATL::CRegKey::Close(&v17);
    ATL::CStringData::Release((ATL::CStringData *)(v10 - 12));
  }
  v12 = v20;
  _Trace::~_Trace((_Trace *)v16, v7, v8);
  return v12;
}
