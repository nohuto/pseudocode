/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18008329C
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180083204 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802ED410 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x180020748 (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18008348C (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180083518 (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 */

__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  signed int ElementFromResource; // ebx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  struct DirectUI::Layout *v7; // rdi
  unsigned __int64 v8; // rdx
  struct DirectUI::Layout *v10; // [rsp+78h] [rbp+20h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(a1, a2, &v10);
  if ( ElementFromResource < 0 )
    return (unsigned int)ElementFromResource;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[5] = 0LL;
    *v5 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
    v5[2] = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
    v5[3] = &CCommandModuleSite::`vftable'{for `IOleWindow'};
    *((_DWORD *)v5 + 8) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v10;
  *((_QWORD *)v10 + 35) = v6;
  ElementFromResource = v6 == 0LL ? 0x8007000E : 0;
  if ( !v6 )
    goto LABEL_14;
  ElementFromResource = DUI_CreateElementFromResource(v6, 32LL, L"FolderBand", v7);
  if ( ElementFromResource < 0 )
    goto LABEL_15;
  ElementFromResource = DirectUI::OverflowLayout::Create(&v10, v8);
  if ( ElementFromResource < 0 )
    goto LABEL_11;
  ElementFromResource = DirectUI::Element::SetLayout(*a3, v10);
  if ( ElementFromResource < 0 )
    DirectUI::Layout::Destroy(v10);
  else
    *((_QWORD *)v7 + 32) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v7);
  if ( ElementFromResource < 0 )
  {
LABEL_11:
    *a3 = 0LL;
LABEL_14:
    if ( ElementFromResource >= 0 )
      return (unsigned int)ElementFromResource;
LABEL_15:
    DirectUI::Element::Destroy(v7, 0);
  }
  return (unsigned int)ElementFromResource;
}
