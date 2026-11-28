/*
 * XREFs of ?Release@CBaseBar@@UEAAKXZ @ 0x18049EA20
 * Callers:
 *     ?Release@CBaseBar@@W7EAAKXZ @ 0x18011EC00 (-Release@CBaseBar@@W7EAAKXZ.c)
 *     ?Release@CBaseBar@@WBA@EAAKXZ @ 0x18011EC10 (-Release@CBaseBar@@WBA@EAAKXZ.c)
 *     ?Release@CBaseBar@@WBI@EAAKXZ @ 0x18011EC20 (-Release@CBaseBar@@WBI@EAAKXZ.c)
 *     ?Release@CBaseBar@@WCA@EAAKXZ @ 0x18011EC30 (-Release@CBaseBar@@WCA@EAAKXZ.c)
 *     ?Release@CBaseBar@@WCI@EAAKXZ @ 0x18011EC40 (-Release@CBaseBar@@WCI@EAAKXZ.c)
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804ABEA0 (-v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1804AD910 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 *     ?Release@CMenuDeskBar@@UEAAKXZ @ 0x1804AE0E0 (-Release@CMenuDeskBar@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseBar::Release(CBaseBar *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 14))-- == 1;
  result = *((unsigned int *)this + 14);
  if ( v1 )
  {
    (*(void (__fastcall **)(CBaseBar *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
    (*(void (__fastcall **)(CBaseBar *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
