/*
 * XREFs of _std::make_shared_MenuSection_HWND_______ptr64_&___ptr64__::_1_::dtor$1 @ 0x1803BB602
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18026D330 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_MenuSection_HWND_______ptr64_____ptr64__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 64));
  }
}
