/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180542E34
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805405B0 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180540630 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHIsSameObject @ 0x1801209AC (SHIsSameObject.c)
 *     ?_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z @ 0x180542E0C (-_ReleaseMenuPopup@CISFBand@@IEAAXPEAPEAUIMenuPopup@@@Z.c)
 */

void __fastcall CISFBand::_SetCacheMenuPopup(struct IUnknown **this, struct IUnknown *a2)
{
  struct IMenuPopup **v3; // rbx
  CISFBand *v4; // rcx

  v3 = (struct IMenuPopup **)(this + 62);
  if ( !(unsigned int)SHIsSameObject(a2, this[62]) )
  {
    CISFBand::_ReleaseMenuPopup(v4, v3);
    *v3 = (struct IMenuPopup *)a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
}
