/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x180226C8C
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180225140 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180226908 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001BBE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001C478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001D20C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 *     WPP_SF_Sd @ 0x18006B618 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1802229FC (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180222AA8 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223A78 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18022444C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180225410 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180226260 (-IsInteractiveUser@StartList@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  __int64 v2; // rdx
  int v3; // r8d
  int v4; // eax
  unsigned __int16 *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[16]; // [rsp+38h] [rbp-28h] BYREF
  HKEY v10[3]; // [rsp+48h] [rbp-18h] BYREF
  int v11; // [rsp+78h] [rbp+18h] BYREF
  unsigned __int16 *v12; // [rsp+80h] [rbp+20h] BYREF

  v11 = 0;
  _Trace::_Trace((_Trace *)v9, L"StartList::SaveSettings", &v11);
  if ( (unsigned int)StartList::IsInteractiveUser() )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v12);
    StartList::BuildConfigString((const void **)&v12, this);
    memset(v10, 0, sizeof(v10));
    v4 = ATL::CRegKey::Open(v10, HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0x20006u);
    v5 = v12;
    if ( v4 )
    {
      if ( v4 > 0 )
        v4 = (unsigned __int16)v4 | 0x80070000;
      v11 = v4;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids,
          (const wchar_t *)StartList::_accessibilityKeyString,
          v4);
    }
    else
    {
      v6 = ATL::CRegKey::SetStringValue(v10, (const WCHAR *)StartList::_configuration, (const BYTE *)v12);
      if ( v6 )
      {
        if ( v6 > 0 )
          v6 = (unsigned __int16)v6 | 0x80070000;
        v11 = v6;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids, v5);
    }
    ATL::CRegKey::Close(v10);
    ATL::CStringData::Release((ATL::CStringData *)(v5 - 12));
  }
  v7 = v11;
  _Trace::~_Trace((_Trace *)v9, v2, v3);
  return v7;
}
