/*
 * XREFs of ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x18049ECEC
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x18049EA60 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009AA28 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C51C4 (SHFusionCreateWindowEx.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBaseBar::_CreateDeskBarWindow(CBaseBar *this)
{
  int v2; // ebx
  unsigned __int16 *v3; // rcx
  int v4; // eax

  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 112LL))(this);
  v4 = IsBiDiLocalizedSystemEx(v3);
  SHFusionCreateWindowEx(
    v2 | (v4 != 0 ? 0x400000 : 0),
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
