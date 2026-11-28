/*
 * XREFs of ??$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180009538
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1?g_szXElementModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18000A3E0 (--$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1-g_szXElementModuleInner@@3QBGB@@Y.c)
 *     ?CreateInstance@?$ClassInfo@VCXElementModuleInner@@VCElementWithSite@@V?$StandardCreator@VCXElementModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180228C30 (-CreateInstance@-$ClassInfo@VCXElementModuleInner@@VCElementWithSite@@V-$StandardCreator@VCXElem.c)
 * Callees:
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x18000A194 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CXElementModuleInner,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CXElementModuleInner *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CXElementModuleInner *)DirectUI::HAllocAndZero((DirectUI *)0x110, (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
    CXElementModuleInner::CXElementModuleInner(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
