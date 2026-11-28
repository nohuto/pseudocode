/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18023D500
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18023DD1C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180054698 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x180056394 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_S @ 0x1802294E8 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1802296A0 (WPP_SF_Sd.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x18023930C (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180239384 (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180239EDC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x18023A764 (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18023BA6C (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x18023EC40 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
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
  _Trace::_Trace((_Trace *)v15, (const HSTRING__ *)L"StartList::SaveSessionKey", 0LL);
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
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v17, (__int64)&ATL::g_strmgr);
    StartList::BuildConfigString((const void **)&v17, (_QWORD *)this + 6);
    v10 = v17;
    ATL::CRegKey::SetStringValue(v16, (const WCHAR *)StartList::_configuration, (const BYTE *)v17);
    if ( v4 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids, v4);
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    {
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x18u,
        &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids,
        (const HSTRING__ *)v10);
    }
    v9 = (ATL::CStringData *)(v10 - 12);
    goto LABEL_16;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v8 = (const HSTRING__ **)CATUtils::SessionKeyString(&v18);
    v2 = 1;
    LODWORD(v17) = 1;
    LODWORD(v13) = v7;
    WPP_SF_Sd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids, *v8, v13);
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
