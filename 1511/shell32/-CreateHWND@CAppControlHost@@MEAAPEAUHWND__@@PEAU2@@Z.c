/*
 * XREFs of ?CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18013E9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlHost::CreateHWND(CAppControlHost *this, HWND a2)
{
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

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
