/*
 * XREFs of ?SetParent@CMenuToolbarBase@@UEAAXPEAUHWND__@@@Z @ 0x18051F730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuToolbarBase::SetParent(CMenuToolbarBase *this, HWND a2)
{
  HWND v4; // rcx
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_QWORD *)this + 2) )
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 192LL))(this);
  }
  else
  {
    v5[0] = -1LL;
    v5[1] = -1LL;
    (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)this + 176LL))(this, 0LL, v5, 0LL);
  }
  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    SetParent(v4, a2);
    SendMessageW(*((HWND *)this + 2), 0x425u, (WPARAM)a2, 0LL);
  }
}
