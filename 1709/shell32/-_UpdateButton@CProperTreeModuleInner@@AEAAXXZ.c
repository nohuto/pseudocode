/*
 * XREFs of ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x18006AAFC
 * Callers:
 *     ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x18006A7C0 (-Notify@CProperTreeModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18006AA80 (-OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180069BA4 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x18006AA44 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CProperTreeModuleInner::_UpdateButton(CProperTreeModuleInner *this)
{
  HRESULT v2; // eax
  BOOL v3; // edx
  DirectUI::Element *v4; // rcx
  int v5; // eax
  BOOL value; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  v2 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 30), L"ProperTreeExpandoSizer_MaxxedOut", &value);
  v3 = value;
  if ( v2 < 0 )
    v3 = 0;
  value = v3;
  if ( !v3 && *((_QWORD *)this + 36) )
  {
    if ( CProperTreeModuleInner::_GetExpandoSize(this, &v7) < 0 )
    {
      v3 = value;
    }
    else
    {
      v5 = CDUISizerElement::_ComputeBoundedSize(*((CDUISizerElement **)this + 36), 0x7FFFFFFF);
      v3 = value;
      if ( v7 >= v5 )
        v3 = 1;
      value = v3;
    }
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 34);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 35) )
    {
      DirectUI::Element::SetLayoutPos(v4, v3 ? 1 : -3);
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 35), value ? -3 : 1);
    }
  }
}
