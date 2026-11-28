/*
 * XREFs of ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805405B0
 * Callers:
 *     ?CloseDW@CQuickLinks@@UEAAJK@Z @ 0x18053F710 (-CloseDW@CQuickLinks@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180542E34 (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18054AE14 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::CloseDW(CISFBand *this)
{
  char *v1; // rdi

  *((_DWORD *)this + 124) |= 0x100u;
  v1 = (char *)this + 88;
  CSFToolbar::_UnregisterToolbar((CISFBand *)((char *)this + 88));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 48LL))(v1);
  IUnknown_SetOwner(*((_QWORD *)this + 38), 0LL);
  CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 16), 0LL);
  return CToolBand::CloseDW(this);
}
