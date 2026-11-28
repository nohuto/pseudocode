/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x1804AFA30
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1804AFA98 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x1804AFD20 (-OnSelect@CTrackPopupBar@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  if ( qword_1805F5478 == a2 && hWnd )
  {
    PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    dword_1805F5480 |= 1u;
    if ( qword_1805F5470 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1805F5470 + 80LL))(
        qword_1805F5470,
        (qword_1805F5468 + 136) & -(__int64)(qword_1805F5468 != 0),
        0LL);
  }
}
