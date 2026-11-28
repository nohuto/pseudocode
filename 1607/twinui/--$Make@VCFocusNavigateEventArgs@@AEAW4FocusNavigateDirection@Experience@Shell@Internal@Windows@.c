/*
 * XREFs of ??$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFocusNavigateEventArgs@@@12@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18003D618
 * Callers:
 *     ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18004CD54 (-FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Interna.c)
 * Callees:
 *     ??0CFocusNavigateEventArgs@@QEAA@W4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18003D68C (--0CFocusNavigateEventArgs@@QEAA@W4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D700 (-Release@-$RuntimeClass@U-$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Wind.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CFocusNavigateEventArgs **__fastcall Microsoft::WRL::Details::Make<CFocusNavigateEventArgs,enum Windows::Internal::Shell::Experience::FocusNavigateDirection &>(
        CFocusNavigateEventArgs **a1,
        unsigned int *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CFocusNavigateEventArgs::CFocusNavigateEventArgs(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IFocusNavigateEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = (CFocusNavigateEventArgs *)v5;
  }
  return a1;
}
