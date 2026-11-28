/*
 * XREFs of ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x18051BEE8
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x18051BC30 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18002A3DC (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBaseBar::_CreateDeskBarWindow(CBaseBar *this)
{
  int v2; // edi
  unsigned __int16 *v3; // rcx
  int v4; // eax

  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 112LL))(this);
  v4 = IsBiDiLocalizedSystemEx(v3);
  SHFusionCreateWindowEx(
    (v4 != 0 ? 0x400000 : 0) | v2,
    L"BaseBar",
    0LL,
    *((_QWORD *)this + 12) != 0LL ? 1107296256 : -2113929216,
    0,
    0,
    100,
    100,
    *((HWND *)this + 12),
    0LL,
    g_hinst,
    (char *)this + 40);
}
