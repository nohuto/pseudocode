/*
 * XREFs of ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1803E246C
 * Callers:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803E15A4 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ @ 0x1803E35C8 (-_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ.c)
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x1803E3680 (-_CreateAndAddLabel@CheckboxElement@@AEAAJXZ.c)
 */

__int64 __fastcall CheckboxElement::Initialize(CheckboxElement *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // ebx
  struct DirectUI::Value *v5; // rbx
  const struct DirectUI::PropertyInfo *v6; // rax
  struct DirectUI::Value *v8; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v4 = DirectUI::AccessibleButton::Initialize(this, a2, a3);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = DirectUI::BorderLayout::Create(0, 0LL, &v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp();
      v4 = DirectUI::Element::_SetValue(this, v6, 1, v5, 1);
      if ( v4 >= 0 )
      {
        v4 = CheckboxElement::_CreateAndAddGlyph(this);
        if ( v4 >= 0 )
          v4 = CheckboxElement::_CreateAndAddLabel(this);
      }
    }
    CValuePtr::Release(&v8);
  }
  return (unsigned int)v4;
}
