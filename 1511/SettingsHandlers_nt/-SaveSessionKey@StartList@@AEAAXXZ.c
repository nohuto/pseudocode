/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226A38
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1802270E0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001BBE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001BC64 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001C478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001D20C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 *     WPP_SF_Sd @ 0x18006B618 (WPP_SF_Sd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1802229FC (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180222AA8 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180223A78 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18022444C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180225410 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180227B9C (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  char v2; // di
  LPCWSTR *v3; // rax
  int v4; // esi
  LPCWSTR *v5; // rax
  unsigned __int16 *v6; // r9
  int v7; // ebx
  const wchar_t **v8; // rax
  ATL::CStringData *v9; // rcx
  unsigned __int16 *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // [rsp+20h] [rbp-50h]
  HKEY v14; // [rsp+30h] [rbp-40h]
  _BYTE v15[16]; // [rsp+48h] [rbp-28h] BYREF
  HKEY v16[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 *v17; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+48h] BYREF

  v2 = 0;
  LODWORD(v17) = 0;
  _Trace::_Trace((_Trace *)v15, L"StartList::SaveSessionKey", 0LL);
  memset(v16, 0, sizeof(v16));
  v3 = (LPCWSTR *)CATUtils::SessionKeyString(&v18);
  v4 = ATL::CRegKey::Open(v16, HKEY_LOCAL_MACHINE, *v3, 0x20006u);
  ATL::CStringData::Release((ATL::CStringData *)(v18 - 24));
  if ( !v4
    || (v5 = (LPCWSTR *)CATUtils::SessionKeyString(&v19),
        v7 = ATL::CRegKey::Create(v16, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v14, (unsigned int *)&v18),
        ATL::CStringData::Release((ATL::CStringData *)(v19 - 24)),
        !v7) )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v17);
    StartList::BuildConfigString((const void **)&v17, (_QWORD *)this + 6);
    v10 = v17;
    ATL::CRegKey::SetStringValue(v16, (const WCHAR *)StartList::_configuration, (const BYTE *)v17);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids, v4);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids, v10);
    }
    v9 = (ATL::CStringData *)(v10 - 12);
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v8 = (const wchar_t **)CATUtils::SessionKeyString(&v18);
    v2 = 1;
    LODWORD(v17) = 1;
    LODWORD(v13) = v7;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_284fe792bca8d951a12e6f394231fd8d_Traceguids, *v8, v13);
  }
  if ( (v2 & 1) != 0 )
  {
    v9 = (ATL::CStringData *)(v18 - 24);
LABEL_16:
    ATL::CStringData::Release(v9);
  }
  ATL::CRegKey::Close(v16);
  _Trace::~_Trace((_Trace *)v15, v11, v12);
}
