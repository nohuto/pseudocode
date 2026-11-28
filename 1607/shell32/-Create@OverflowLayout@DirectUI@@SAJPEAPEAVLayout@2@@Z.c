/*
 * XREFs of ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x180047118
 * Callers:
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180046FF8 (-Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18011AF40 (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::OverflowLayout::Create(struct DirectUI::Layout **a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  DirectUI::Layout *v4; // rax
  DirectUI::Layout *v5; // rdi

  v2 = 0;
  *a1 = 0LL;
  v4 = (DirectUI::Layout *)DirectUI::HAllocAndZero((DirectUI *)0x30, a2);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::Layout::Layout(v4);
    *(_QWORD *)v5 = &DirectUI::OverflowLayout::`vftable';
    DirectUI::Layout::Initialize(v5);
    *a1 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
