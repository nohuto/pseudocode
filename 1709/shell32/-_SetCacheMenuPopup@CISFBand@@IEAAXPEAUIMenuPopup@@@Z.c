/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180494204
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18017A710 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x180491950 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x180492AC8 (SHIsSameObject.c)
 */

void __fastcall CISFBand::_SetCacheMenuPopup(CISFBand *this, IUnknown *a2)
{
  IUnknown **v3; // rdi

  v3 = (IUnknown **)((char *)this + 496);
  if ( !(unsigned int)SHIsSameObject(a2, *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 62)) )
  {
    IUnknown_SetSite(*v3, 0LL);
    SafeRelease<IShellFolder3>((__int64 *)v3);
    *v3 = a2;
    if ( a2 )
      ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
}
