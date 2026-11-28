/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x180153D80
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?Release@CLaunchActivatedEventArgs@@W7EAAKXZ @ 0x1801DA000 (-Release@CLaunchActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ @ 0x1801DA010 (-Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ @ 0x1801DA020 (-Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ @ 0x1801DA030 (-Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WCI@EAAKXZ @ 0x1801DA040 (-Release@CLaunchActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WGI@EAAKXZ @ 0x1801DA050 (-Release@CLaunchActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WHA@EAAKXZ @ 0x1801DA060 (-Release@CLaunchActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WHI@EAAKXZ @ 0x1801DA070 (-Release@CLaunchActivatedEventArgs@@WHI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WIA@EAAKXZ @ 0x1801DA080 (-Release@CLaunchActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WLA@EAAKXZ @ 0x1801DA090 (-Release@CLaunchActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WLI@EAAKXZ @ 0x1801DA0A0 (-Release@CLaunchActivatedEventArgs@@WLI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WMI@EAAKXZ @ 0x1801DA0B0 (-Release@CLaunchActivatedEventArgs@@WMI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WNA@EAAKXZ @ 0x1801DA0C0 (-Release@CLaunchActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WNI@EAAKXZ @ 0x1801DA0D0 (-Release@CLaunchActivatedEventArgs@@WNI@EAAKXZ.c)
 * Callees:
 *     ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x180153C20 (--_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::Release(CLaunchActivatedEventArgs *this, volatile int *a2)
{
  signed __int64 v2; // rax
  CLaunchActivatedEventArgs *v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt
  CLaunchActivatedEventArgs *(__fastcall *v6)(CLaunchActivatedEventArgs *, char); // rax

  v2 = *((_QWORD *)this + 29);
  v3 = this;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 29, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
    {
      v6 = *(CLaunchActivatedEventArgs *(__fastcall **)(CLaunchActivatedEventArgs *, char))(*(_QWORD *)v3 + 72LL);
      if ( v6 == CLaunchActivatedEventArgs::`scalar deleting destructor' )
        CLaunchActivatedEventArgs::`scalar deleting destructor'(v3, 1);
      else
        v6(v3, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
