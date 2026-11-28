/*
 * XREFs of ??1?$ComPtr@VLegacyViewWrapper@@@WRL@Microsoft@@QEAA@XZ @ 0x180277830
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_LegacyViewWrapper_IViewWrapperInternal_unsigned_int_&___ptr64_IUnknown_____ptr64_unsigned_short_const_____ptr64_unsigned_short_const_____ptr64_enum_LegacyViewWrapper::ViewLifetimePolicy_ViewEventDispatcher_____ptr64_const__::_1_::dtor$0 @ 0x1801F4A38 (_Microsoft--WRL--Details--MakeAndInitialize_LegacyViewWrapper_IViewWrapperInternal_unsigned_int_.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_LegacyViewWrapper_IViewWrapperInternal_unsigned_int_&___ptr64_std::nullptr_t_unsigned_short_const_____ptr64_unsigned_short_const_(&___ptr64)[53]_enum_LegacyViewWrapper::ViewLifetimePolicy_ViewEventDispatcher_____ptr64_const__::_1_::dtor$0 @ 0x180540E66 (_Microsoft--WRL--Details--MakeAndInitialize_LegacyViewWrapper_IViewWrapperInternal__ea_180540E66.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UILegacyViewWrapper@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DF4D0 (-Release@-$RuntimeClass@U-$InterfaceList@VViewWrapperBase@@U-$InterfaceList@UILegacyViewWrapper@.c)
 */

LegacyViewWrapper *__fastcall Microsoft::WRL::ComPtr<LegacyViewWrapper>::~ComPtr<LegacyViewWrapper>(
        LegacyViewWrapper **a1,
        volatile int *a2)
{
  LegacyViewWrapper *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (LegacyViewWrapper *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewWrapperBase,Microsoft::WRL::Details::InterfaceList<ILegacyViewWrapper,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
                                  result,
                                  a2);
  }
  return result;
}
