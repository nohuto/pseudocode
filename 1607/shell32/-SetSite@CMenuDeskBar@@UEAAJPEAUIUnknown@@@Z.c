/*
 * XREFs of ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18050FE10
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x18050F634 (--1CMenuDeskBar@@MEAA@XZ.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x18052AFAC (--1CTrackPopupBar@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x180510894 (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuDeskBar::SetSite(CMenuDeskBar *this, struct IUnknown *a2)
{
  if ( (*((_BYTE *)this - 40) & 1) != 0 )
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 144));
  SafeRelease<IUnknown>((CPropertyValue **)this + 6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    IUnknown_QueryService(
      *((IUnknown **)this + 6),
      (const GUID *const)&SID_SMenuPopup,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      (void **)this + 4);
  }
  else
  {
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 18) + 64LL))((char *)this - 144, 0LL);
  }
  return 0LL;
}
