/*
 * XREFs of ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z @ 0x1804B72F4
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B74F4 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B7918 (-DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CAutoFont *__fastcall CAutoFont::CAutoFont(CAutoFont *this, struct DirectUI::Element *a2, HDC a3)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall **v7)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v13; // rax
  HDC v14; // rcx
  struct DirectUI::Value *v16; // [rsp+70h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = FontCache;
  *((_QWORD *)this + 3) = a3;
  if ( FontCache )
  {
    v16 = 0LL;
    v7 = *FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(a2);
    FontStyle = DirectUI::Element::GetFontStyle(a2);
    FontWeight = DirectUI::Element::GetFontWeight(a2);
    FontSize = DirectUI::Element::GetFontSize(a2);
    FontFace = DirectUI::Element::GetFontFace(a2, &v16);
    v13 = (void *)(*v7)(*((_QWORD *)this + 1), FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    *(_QWORD *)this = v13;
    if ( v13 )
    {
      v14 = (HDC)*((_QWORD *)this + 3);
      if ( v14 )
        *((_QWORD *)this + 2) = SelectObject(v14, v13);
    }
    CValuePtr::Release(&v16);
  }
  return this;
}
