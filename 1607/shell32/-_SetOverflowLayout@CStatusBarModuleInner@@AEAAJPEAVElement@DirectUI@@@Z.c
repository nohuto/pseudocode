/*
 * XREFs of ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18011AF40
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18011AE84 (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x180047118 (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::_SetOverflowLayout(CStatusBarModuleInner *this, struct DirectUI::Element *a2)
{
  int v3; // ebx
  struct DirectUI::Layout *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v3 = DirectUI::OverflowLayout::Create(&v5, (unsigned __int64)a2);
  if ( v3 >= 0 )
  {
    v3 = DirectUI::Element::SetLayout(a2, v5);
    if ( v3 < 0 )
      DirectUI::Layout::Destroy(v5);
  }
  return (unsigned int)v3;
}
