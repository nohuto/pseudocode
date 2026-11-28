/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x18050E61C
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18024FE10 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x18050BD30 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 *     ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z @ 0x18050E5F4 (-_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z.c)
 */

void __fastcall CISFBand::_SetCacheMenuPopup(CISFBand *this, struct IMenuPopup *a2)
{
  struct IMenuPopup **v3; // rdi
  CISFBand *v4; // rcx

  v3 = (struct IMenuPopup **)((char *)this + 496);
  if ( !(unsigned int)SHIsSameObject(a2, *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 62)) )
  {
    CISFBand::_ReleaseMenuPopup(v4, v3);
    *v3 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IMenuPopup *))a2->lpVtbl->AddRef)(a2);
  }
}
