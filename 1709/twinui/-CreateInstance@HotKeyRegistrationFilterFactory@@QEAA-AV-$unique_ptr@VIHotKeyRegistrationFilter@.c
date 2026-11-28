/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180028D80
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029E40 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x180028CD0 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::unique_ptr<IHotKeyRegistrationFilter> *__fastcall HotKeyRegistrationFilterFactory::CreateInstance(
        HotKeyRegistrationFilterFactory *this,
        std::unique_ptr<IHotKeyRegistrationFilter> *result)
{
  const char *v3; // rdx
  HotKeyRegistrationFilterFactory *v4; // rcx
  IHotKeyRegistrationFilter *v5; // rbx
  bool v6; // r8
  bool IsMultiAppAssignedAccess; // si
  bool v8; // al

  v5 = (IHotKeyRegistrationFilter *)operator new(0x10uLL);
  if ( v5 )
  {
    IsMultiAppAssignedAccess = HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(v4, v3, v6);
    v8 = IsPPIEdition();
    v5->__vftable = (IHotKeyRegistrationFilter_vtbl *)HotKeyRegistrationFilter::`vftable';
    LODWORD(v5[1].__vftable) = 0;
    if ( v8 )
      LODWORD(v5[1].__vftable) |= 2u;
    if ( IsMultiAppAssignedAccess )
      LODWORD(v5[1].__vftable) |= 4u;
  }
  else
  {
    v5 = 0LL;
  }
  result->_Myptr = v5;
  return result;
}
