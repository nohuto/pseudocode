/*
 * XREFs of ??$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800FDE38
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V?$StandardCreator@VCSaveControlsModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800FF310 (-CreateInstance@-$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V-$StandardCreator@VCSaveContro.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSaveControlsModule@@QEAA@XZ @ 0x1800DB400 (--0CSaveControlsModule@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSaveControlsModule,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CSaveControlsModule *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CSaveControlsModule *)DirectUI::HAllocAndZero((DirectUI *)0xF0);
  v8 = v7;
  if ( v7 )
    CSaveControlsModule::CSaveControlsModule(v7);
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
