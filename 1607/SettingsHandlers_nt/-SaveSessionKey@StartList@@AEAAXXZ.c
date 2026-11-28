/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180299A48
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18029A238 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004FDE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18004FE90 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800514E8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800529C8 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 *     WPP_SF_Sd @ 0x18009724C (WPP_SF_Sd.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180295824 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1802958D0 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18029630C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180296C9C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180298040 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x18029AE08 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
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
  const HSTRING__ **v8; // rax
  ATL::CStringData *v9; // rcx
  unsigned __int16 *v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-50h]
  HKEY v12; // [rsp+30h] [rbp-40h]
  const HSTRING__ *v13[2]; // [rsp+48h] [rbp-28h] BYREF
  HKEY v14[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 *v15; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+48h] BYREF

  v2 = 0;
  LODWORD(v15) = 0;
  _Trace::_Trace((_Trace *)v13, (const HSTRING__ *)L"StartList::SaveSessionKey", 0LL);
  memset(v14, 0, sizeof(v14));
  v3 = (LPCWSTR *)CATUtils::SessionKeyString(&v16);
  v4 = ATL::CRegKey::Open(v14, HKEY_LOCAL_MACHINE, *v3, 0x20006u);
  ATL::CStringData::Release((ATL::CStringData *)(v16 - 24));
  if ( !v4
    || (v5 = (LPCWSTR *)CATUtils::SessionKeyString(&v17),
        v7 = ATL::CRegKey::Create(v14, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v12, (unsigned int *)&v16),
        ATL::CStringData::Release((ATL::CStringData *)(v17 - 24)),
        !v7) )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v15);
    StartList::BuildConfigString((const void **)&v15, (_QWORD *)this + 6);
    v10 = v15;
    ATL::CRegKey::SetStringValue(v14, (const WCHAR *)StartList::_configuration, (const BYTE *)v15);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, &WPP_1cad030adc4e37469c153f822993fc90_Traceguids, v4);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_1cad030adc4e37469c153f822993fc90_Traceguids,
        (const HSTRING__ *)v10);
    }
    v9 = (ATL::CStringData *)(v10 - 12);
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v8 = (const HSTRING__ **)CATUtils::SessionKeyString(&v16);
    v2 = 1;
    LODWORD(v15) = 1;
    LODWORD(v11) = v7;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, &WPP_1cad030adc4e37469c153f822993fc90_Traceguids, *v8, v11);
  }
  if ( (v2 & 1) != 0 )
  {
    v9 = (ATL::CStringData *)(v16 - 24);
LABEL_16:
    ATL::CStringData::Release(v9);
  }
  ATL::CRegKey::Close(v14);
  _Trace::~_Trace(v13);
}
