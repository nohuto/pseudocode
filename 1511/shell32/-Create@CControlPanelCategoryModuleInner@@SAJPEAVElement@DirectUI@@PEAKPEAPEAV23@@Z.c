/*
 * XREFs of ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180150C74
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180150BD8 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1-g_szControlPanelCateg.c)
 *     ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180228AA0 (-CreateInstance@-$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V-$StandardCre.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1801423EC (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180150CF4 (--$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectU.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // rdx
  int Error; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  DirectUI::Element *v8; // rsi
  __int64 v9; // rax

  Error = FrameModule_CreateImpl<CControlPanelCategoryModuleInner,0,0,1>(a1, a2);
  if ( Error >= 0 )
  {
    v8 = *a3;
    Error = CControlPanelCategoryModuleInner::Load((struct DirectUI::DUIXmlParser **)*a3, v4, v6, v7);
    if ( Error >= 0 )
    {
      v9 = SHCreateWorkerWindowW(CControlPanelCategoryModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v8);
      *((_QWORD *)v8 + 48) = v9;
      if ( v9 )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    DirectUI::Element::Destroy(*a3, 0);
    *a3 = 0LL;
  }
  return (unsigned int)Error;
}
