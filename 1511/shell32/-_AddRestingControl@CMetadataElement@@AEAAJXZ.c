/*
 * XREFs of ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x18003F3F0
 * Callers:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x18003F12C (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18003E9CC (-Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18003EEDC (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 */

__int64 __fastcall CMetadataElement::_AddRestingControl(CMetadataElement *this)
{
  __int64 *v1; // rsi
  int v3; // edi
  char v4; // al

  v1 = (__int64 *)((char *)this + 248);
  v3 = CDisplayElement::Create(this, 0LL, (struct DirectUI::Element **)this + 31);
  if ( v3 >= 0 )
  {
    v4 = *((_BYTE *)this + 260) != 0;
    if ( *((_BYTE *)this + 262) )
      v4 |= 2u;
    v3 = CDisplayElement::InitializeTargetInfo(
           *v1,
           *((IUnknown **)this + 24),
           *((struct IPropertyDescription **)this + 25),
           *((_QWORD *)this + 26),
           v4);
    if ( v3 < 0
      || (DirectUI::Element::SetLayoutPos((DirectUI::Element *)*v1, 4),
          v3 = DirectUI::Element::Add(this, (struct DirectUI::Element *)*v1),
          v3 < 0) )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)*v1, 1);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
