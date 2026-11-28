/*
 * XREFs of ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x18054C1CC
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x18054BE90 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CBaseBar::_CreateDeskBarWindow(CBaseBar *this)
{
  int v2; // ebx
  int v3; // eax

  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 112LL))(this);
  v3 = IsBiDiLocalizedSystemEx();
  SHFusionCreateWindowEx(
    (v3 != 0 ? 0x400000 : 0) | v2,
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
