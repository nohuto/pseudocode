/*
 * XREFs of ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180573C98
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180573B74 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18035A670 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x180574394 (-DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 */

__int64 __fastcall DUI_GetDTFormatFlags(DirectUI::Element *a1)
{
  int v2; // esi
  int v3; // edi
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v5; // rax
  unsigned int ContentAlign; // eax
  __int64 v7; // rdx
  __int16 v8; // ax
  __int16 v9; // r8
  int v10; // eax

  v2 = 2048;
  v3 = 0;
  if ( DirectUI::Element::GetShortcut(a1) )
  {
    v2 = 0;
    Root = DirectUI::Element::GetRoot(a1);
    v5 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v5 )
    {
      if ( !DirectUI::HWNDElement::ShowAccel(v5) )
        v2 = 0x100000;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 8LL))(a1) )
    v2 |= 0x20000u;
  ContentAlign = DirectUI::Element::GetContentAlign(a1);
  v8 = DUI_TransformContentAlign(a1, v7, ContentAlign, 1LL);
  v9 = v8;
  if ( (v8 & 3) != 0 )
  {
    if ( (v8 & 3) == 1 )
    {
      v3 = 1;
    }
    else if ( (v8 & 3) == 2 )
    {
      v3 = 2;
    }
  }
  v10 = v8 & 0xC;
  if ( v10 )
  {
    switch ( v10 )
    {
      case 4:
        v3 |= 0x24u;
        break;
      case 8:
        v3 |= 0x28u;
        break;
      case 12:
        v3 |= 0x10u;
        break;
    }
  }
  else
  {
    v3 |= 0x20u;
  }
  if ( (v9 & 0x200) != 0 )
    v3 |= 0x2000u;
  return v2 | (unsigned int)v3;
}
