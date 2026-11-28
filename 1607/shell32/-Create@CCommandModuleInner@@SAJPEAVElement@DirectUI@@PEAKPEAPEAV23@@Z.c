/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180046FF8
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180046F5C (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180384CC0 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x180047118 (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180047F38 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180048124 (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  unsigned __int64 v4; // rdx
  int ElementFromResource; // ebx
  _QWORD *v6; // rax
  void **v7; // rcx
  struct DirectUI::Layout *v8; // rdi
  struct DirectUI::Layout *v10; // [rsp+78h] [rbp+20h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(a1, a2, &v10);
  if ( ElementFromResource >= 0 )
  {
    v6 = DirectUI::HAllocAndZero((DirectUI *)0x30, v4);
    if ( v6 )
    {
      v6[1] = 0LL;
      v6[5] = 0LL;
      *v6 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
      v6[2] = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
      v7 = &CCommandModuleSite::`vftable'{for `IOleWindow'};
      v6[3] = &CCommandModuleSite::`vftable'{for `IOleWindow'};
      *((_DWORD *)v6 + 8) = 1;
    }
    v8 = v10;
    *((_QWORD *)v10 + 35) = v6;
    if ( !v6 )
    {
      ElementFromResource = -2147024882;
LABEL_14:
      DirectUI::Element::Destroy(v8, 0);
      return (unsigned int)ElementFromResource;
    }
    ElementFromResource = DUI_CreateElementFromResource(v7, 32LL, L"FolderBand", v8, 0LL);
    if ( ElementFromResource < 0 )
      goto LABEL_14;
    ElementFromResource = DirectUI::OverflowLayout::Create(&v10);
    if ( ElementFromResource < 0 )
      goto LABEL_18;
    ElementFromResource = DirectUI::Element::SetLayout(*a3, v10);
    if ( ElementFromResource < 0 )
      DirectUI::Layout::Destroy(v10);
    else
      *((_QWORD *)v8 + 32) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v8);
    if ( ElementFromResource < 0 )
    {
LABEL_18:
      *a3 = 0LL;
      if ( ElementFromResource < 0 )
        goto LABEL_14;
    }
  }
  return (unsigned int)ElementFromResource;
}
