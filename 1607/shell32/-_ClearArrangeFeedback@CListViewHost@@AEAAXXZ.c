/*
 * XREFs of ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18002224C
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x1800224E8 (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ClearArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // r9d
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 38) + 520LL))(*((_QWORD *)this + 38), &hWnd) >= 0 )
  {
    v3 = SendMessageW(hWnd, 0x1200u, 0LL, 0LL);
    if ( v3 )
    {
      do
        SetHeaderFlags(hWnd, v2++, 0, v4);
      while ( v2 < v3 );
    }
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 38) + 224LL))(*((_QWORD *)this + 38), 0xFFFFFFFFLL);
}
