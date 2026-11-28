/*
 * XREFs of ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x180392E34
 * Callers:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18039301C (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPEAUHWND__@@@Z @ 0x18018CCCC (-InitializeEditInfo@CEditElement@@QEAAJPEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W.c)
 *     ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ @ 0x18039316C (-_SyncEditControlProps@CMetadataElement@@AEAAXXZ.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18039DAD0 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z @ 0x18039E3F0 (-SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMetadataElement::_AddActiveControl(CMetadataElement *this, __int64 a2)
{
  DirectUI::Element **v2; // rbx
  int v5; // edi
  unsigned int v6; // r9d
  __int64 v7; // r8
  IUnknown *v8; // rdx
  DirectUI::Element *v9; // rcx
  int v11; // [rsp+28h] [rbp-30h]
  GUID v12; // [rsp+40h] [rbp-18h] BYREF

  v2 = (DirectUI::Element **)((char *)this + 240);
  v5 = DirectUI::CreateAndInit<CEditElement,int,int>(this, a2, this, 0LL, (char *)this + 240);
  if ( v5 >= 0 )
  {
    CMetadataElement::_SyncEditControlProps(this);
    v6 = *((_DWORD *)this + 54);
    v7 = *((_QWORD *)this + 26);
    v8 = (IUnknown *)*((_QWORD *)this + 25);
    v9 = *v2;
    v11 = *((unsigned __int8 *)this + 260);
    v12 = *(GUID *)((char *)this + 220);
    v5 = CEditElement::InitializeEditInfo((__int64)v9, v8, v7, v6, &v12, v11, a2);
    if ( v5 < 0
      || (DirectUI::Element::SetAccessible(*v2, 1),
          DirectUI::Element::SetLayoutPos(*v2, 4),
          v5 = CEditElement::SetCurrentValue(*v2, *((struct IUnknown **)this + 24)),
          v5 < 0)
      || (v5 = DirectUI::Element::Add(this, *v2), v5 < 0) )
    {
      DirectUI::Element::Destroy(*v2, 1);
      *v2 = 0LL;
    }
  }
  return (unsigned int)v5;
}
