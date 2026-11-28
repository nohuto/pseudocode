/*
 * XREFs of ?CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18012F5D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlHost::CreateHWND(CAppControlHost *this, HWND a2)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  *((_QWORD *)this + 44) = a2;
  SHSetWindowBits(a2, 4294967276LL, 0x10000LL, 0x10000LL);
  if ( (*(int (__fastcall **)(_QWORD, HWND, char *, __int64 *))(**((_QWORD **)this + 41) + 24LL))(
         *((_QWORD *)this + 41),
         a2,
         (char *)this + 312,
         &v5) >= 0 )
    DirectUI::Element::AddListener(this, (CAppControlHost *)((char *)this + 320));
  return v5;
}
