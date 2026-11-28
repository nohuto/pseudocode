/*
 * XREFs of ?CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1800E3EB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlHost::CreateHWND(CAppControlHost *this, HWND a2)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  *((_QWORD *)this + 44) = a2;
  SHSetWindowBits(a2, 4294967276LL, 0x10000LL, 0x10000LL);
  if ( (*(int (__fastcall **)(_QWORD, HWND, unsigned __int64, __int64 *))(**((_QWORD **)this + 41) + 24LL))(
         *((_QWORD *)this + 41),
         a2,
         ((unsigned __int64)this + 312) & -(__int64)(this != 0LL),
         &v5) >= 0 )
    DirectUI::Element::AddListener(
      this,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  return v5;
}
