/*
 * XREFs of ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x1800B5328
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080854 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RoVariant::Accessor::GetBoolean(RoVariant::Accessor *this, unsigned __int8 *value)
{
  HRESULT hrState; // ecx
  __int64 result; // rax

  if ( !value )
    return 2147500035LL;
  *value = 0;
  hrState = this->_hrState;
  if ( hrState == 7 )
    return ((__int64 (__fastcall *)(IInspectable *))this->_pI->__vftable[3].QueryInterface)(this->_pI);
  result = 2147650720LL;
  if ( hrState < 0 )
    return (unsigned int)hrState;
  return result;
}
