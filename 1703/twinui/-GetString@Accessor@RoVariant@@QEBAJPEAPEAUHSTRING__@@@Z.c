/*
 * XREFs of ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180196904
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18019694C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802678F0 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A190 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1804BD7E8 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RoVariant::Accessor::GetString(RoVariant::Accessor *this, HSTRING__ **value)
{
  __int64 result; // rax
  HRESULT hrState; // ecx

  if ( !value )
    return 2147500035LL;
  *value = 0LL;
  hrState = this->_hrState;
  if ( hrState == 7 )
    return ((__int64 (__fastcall *)(IInspectable *))this->_pI->__vftable[3].AddRef)(this->_pI);
  result = 2147650720LL;
  if ( hrState < 0 )
    return (unsigned int)hrState;
  return result;
}
