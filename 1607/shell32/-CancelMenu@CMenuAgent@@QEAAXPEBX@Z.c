/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x18052B088
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x18052B0FC (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x18052B390 (-OnSelect@CTrackPopupBar@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  __int64 v2; // rbx

  if ( qword_1806C0CE8 == a2 )
  {
    v2 = 0LL;
    if ( hWnd )
    {
      PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
      dword_1806C0CF0 |= 1u;
      if ( qword_1806C0CE0 )
      {
        if ( qword_1806C0CD8 )
          v2 = qword_1806C0CD8 + 136;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1806C0CE0 + 80LL))(qword_1806C0CE0, v2, 0LL);
      }
    }
  }
}
