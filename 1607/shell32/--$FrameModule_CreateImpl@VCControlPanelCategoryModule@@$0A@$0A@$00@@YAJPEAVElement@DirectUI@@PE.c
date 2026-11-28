/*
 * XREFs of ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18013CEA4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelCategoryModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18013F4B0 (-CreateInstance@-$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V-$StandardCreator@VCCo.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180113A60 (--0CFrameModule@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CControlPanelCategoryModule,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CFrameModule **a3)
{
  int v6; // edi
  CFrameModule *v7; // rax
  CFrameModule *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CFrameModule *)DirectUI::HAllocAndZero((DirectUI *)0xE0);
  v8 = v7;
  if ( v7 )
  {
    CFrameModule::CFrameModule(v7);
    *(_QWORD *)v8 = &CControlPanelCategoryModule::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 24) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 25) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v8 + 27) = &CControlPanelCategoryModule::`vftable'{for `IFrameModule'};
  }
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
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
