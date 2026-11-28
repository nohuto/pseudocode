/*
 * XREFs of ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18013E38C
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18014000C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180153BD0 (-CreateInstance@-$ClassInfo@VCAppControlHost@@VHWNDFloat@@V-$StandardCreator@VCAppControlHost@@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x18013FAA0 (-Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x18013FB60 (--0HWNDFloat@@QEAA@XZ.c)
 */

__int64 __fastcall CAppControlHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  HWNDFloat *v7; // rax
  HWNDFloat *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (HWNDFloat *)DirectUI::HAllocAndZero((DirectUI *)0x168);
  v8 = v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    *(_QWORD *)v8 = &CAppControlHost::`vftable'{for `HWNDFloat'};
    *((_QWORD *)v8 + 39) = &CAppControlHost::`vftable'{for `IAppControlCallback'};
    *((_QWORD *)v8 + 40) = &CAppControlHost::`vftable'{for `DirectUI::IElementListener'};
    v6 = HWNDFloat::Initialize(v8, 0, 3u, a1, a2);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      v6 = DirectUI::Element::SetActive(v8, 3);
      DirectUI::Element::SetAccessible(v8, 1);
      if ( v6 >= 0 )
        *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
