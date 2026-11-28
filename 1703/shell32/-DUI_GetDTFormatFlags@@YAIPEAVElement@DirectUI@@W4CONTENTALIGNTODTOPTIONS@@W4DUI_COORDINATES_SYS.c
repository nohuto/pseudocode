/*
 * XREFs of ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804B7614
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B74F4 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18000A260 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804B73E0 (-DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINAT.c)
 */

__int64 __fastcall DUI_GetDTFormatFlags(DirectUI::Element *a1)
{
  int v2; // ebx
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax

  v2 = 2048;
  if ( DirectUI::Element::GetShortcut(a1) )
  {
    v2 = 0;
    Root = DirectUI::Element::GetRoot(a1);
    v4 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v4 )
    {
      if ( !DirectUI::HWNDElement::ShowAccel(v4) )
        v2 = 0x100000;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 8LL))(a1) )
    v2 |= 0x20000u;
  return v2 | (unsigned int)DUI_ContentAlignToDTFormat(a1);
}
