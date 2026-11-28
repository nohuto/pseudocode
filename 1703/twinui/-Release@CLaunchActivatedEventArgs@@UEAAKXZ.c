/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x180058210
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?Release@CLaunchActivatedEventArgs@@W7EAAKXZ @ 0x180129670 (-Release@CLaunchActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ @ 0x180129680 (-Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ @ 0x180129690 (-Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ @ 0x1801296A0 (-Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WCI@EAAKXZ @ 0x1801296B0 (-Release@CLaunchActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WHA@EAAKXZ @ 0x1801296C0 (-Release@CLaunchActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WHI@EAAKXZ @ 0x1801296D0 (-Release@CLaunchActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WIA@EAAKXZ @ 0x1801296E0 (-Release@CLaunchActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WII@EAAKXZ @ 0x1801296F0 (-Release@CLaunchActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WLI@EAAKXZ @ 0x180129700 (-Release@CLaunchActivatedEventArgs@@WLI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WMA@EAAKXZ @ 0x180129710 (-Release@CLaunchActivatedEventArgs@@WMA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WNA@EAAKXZ @ 0x180129720 (-Release@CLaunchActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WNI@EAAKXZ @ 0x180129730 (-Release@CLaunchActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WOA@EAAKXZ @ 0x180129740 (-Release@CLaunchActivatedEventArgs@@WOA@EAAKXZ.c)
 * Callees:
 *     ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x1800580B0 (--_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::Release(CLaunchActivatedEventArgs *this)
{
  signed __int64 rawValue; // rax
  CLaunchActivatedEventArgs *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt
  void (__fastcall *v5)(CActivatedEventArgsBase *); // rax

  rawValue = this->refCount_.rawValue;
  v2 = this;
  while ( rawValue >= 0 )
  {
    if ( (_DWORD)rawValue == 0x7FFFFFFF )
      return 2147483646;
    v3 = rawValue - 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue - 1, rawValue);
    if ( v4 == rawValue )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)(2 * rawValue + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
    {
      v5 = v2->~CActivatedEventArgsBase;
      if ( (char *)v5 == (char *)CLaunchActivatedEventArgs::`scalar deleting destructor' )
        CLaunchActivatedEventArgs::`scalar deleting destructor'(v2, 1);
      else
        ((void (__fastcall *)(CLaunchActivatedEventArgs *, __int64))v5)(v2, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
