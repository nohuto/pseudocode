/*
 * XREFs of ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z @ 0x180247618
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180248380 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RoVariant::Accessor::GetRect(RoVariant::Accessor *this, Windows::Foundation::Rect *value)
{
  __int64 result; // rax
  HRESULT hrState; // ecx

  if ( !value )
    return 2147500035LL;
  *value = 0uLL;
  hrState = this->_hrState;
  if ( hrState == 7 )
    return ((__int64 (__fastcall *)(IInspectable *))this->_pI->__vftable[4].AddRef)(this->_pI);
  result = 2147650720LL;
  if ( hrState < 0 )
    return (unsigned int)hrState;
  return result;
}
