/*
 * XREFs of ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x18014B020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x18014B1C4 (-_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x180434694 (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 */

HKEY __fastcall CRegSupport::_GetRootKey(HKEY *this, int a2)
{
  __int64 (__fastcall *v3)(HKEY *, _BYTE *, __int64); // rbx
  const unsigned __int16 *v4; // rax
  const unsigned __int16 *v6; // rax
  _BYTE v7[528]; // [rsp+20h] [rbp-228h] BYREF

  v3 = (__int64 (__fastcall *)(HKEY *, _BYTE *, __int64))*((_QWORD *)*this + 13);
  if ( a2 )
  {
    v6 = (const unsigned __int16 *)v3(this, v7, 260LL);
    return CRegSupport::_RegCreateKeyExHelper(this[4], v6, *((_DWORD *)this + 10), 0);
  }
  else
  {
    v4 = (const unsigned __int16 *)v3(this, v7, 260LL);
    return CRegSupport::_RegOpenKeyExHelper(this[4], v4, *((_DWORD *)this + 10));
  }
}
