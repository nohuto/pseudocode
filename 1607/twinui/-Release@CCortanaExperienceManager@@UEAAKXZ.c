/*
 * XREFs of ?Release@CCortanaExperienceManager@@UEAAKXZ @ 0x1800F8AF0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnMessage@?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_K_J@Z @ 0x180108DA0 (-OnMessage@-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_.c)
 *     ?Release@CCortanaExperienceManager@@W7EAAKXZ @ 0x1801E1BD0 (-Release@CCortanaExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WBA@EAAKXZ @ 0x1801E1BE0 (-Release@CCortanaExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WBI@EAAKXZ @ 0x1801E1BF0 (-Release@CCortanaExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WCA@EAAKXZ @ 0x1801E1C00 (-Release@CCortanaExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WCI@EAAKXZ @ 0x1801E1C10 (-Release@CCortanaExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WDA@EAAKXZ @ 0x1801E1C20 (-Release@CCortanaExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WDI@EAAKXZ @ 0x1801E1C30 (-Release@CCortanaExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CCortanaExperienceManager@@WEA@EAAKXZ @ 0x1801E1C40 (-Release@CCortanaExperienceManager@@WEA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::Release(CCortanaExperienceManager *this, volatile int *a2)
{
  signed __int64 v2; // rax
  CCortanaExperienceManager *v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)this + 10);
  v3 = this;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 10, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
      (*(void (__fastcall **)(CCortanaExperienceManager *, __int64))(*(_QWORD *)v3 + 408LL))(v3, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
