/*
 * XREFs of ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z @ 0x18000E260
 * Callers:
 *     ?SetWindowTheme@CStaticPropertyControl@@W7EAAJPEBG0@Z @ 0x1801B6D80 (-SetWindowTheme@CStaticPropertyControl@@W7EAAJPEBG0@Z.c)
 * Callees:
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x18011E7C0 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CStaticPropertyControl::SetWindowTheme(
        CStaticPropertyControl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int result; // eax
  __int64 v7; // rcx

  result = CPropertyControlBase::SetWindowTheme(this, a2, a3);
  if ( result >= 0 )
  {
    v7 = *((_QWORD *)this + 34);
    if ( v7 )
      return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v7 + 40LL))(
               v7,
               a2,
               a3);
  }
  return result;
}
