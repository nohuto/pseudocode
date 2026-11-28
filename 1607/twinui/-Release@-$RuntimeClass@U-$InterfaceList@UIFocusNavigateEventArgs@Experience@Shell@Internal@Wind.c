/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D700
 * Callers:
 *     ??$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFocusNavigateEventArgs@@@12@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18003D618 (--$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@.c)
 *     ?Release@CFocusNavigateEventArgs@@UEAAKXZ @ 0x18003D680 (-Release@CFocusNavigateEventArgs@@UEAAKXZ.c)
 *     ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18004CD54 (-FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Interna.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E1BC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@_ea_1801E1BC0.c)
 * Callees:
 *     ??_ECFocusNavigateEventArgs@@UEAAPEAXI@Z @ 0x180037240 (--_ECFocusNavigateEventArgs@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IFocusNavigateEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        CFocusNavigateEventArgs *this,
        volatile int *a2)
{
  signed __int64 v2; // rax
  CFocusNavigateEventArgs *v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt
  CFocusNavigateEventArgs *(__fastcall *v6)(CFocusNavigateEventArgs *, char); // rax

  v2 = *((_QWORD *)this + 3);
  v3 = this;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
    {
      v6 = *(CFocusNavigateEventArgs *(__fastcall **)(CFocusNavigateEventArgs *, char))(*(_QWORD *)v3 + 56LL);
      if ( v6 == CFocusNavigateEventArgs::`vector deleting destructor' )
        CFocusNavigateEventArgs::`vector deleting destructor'(v3, 1);
      else
        v6(v3, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
