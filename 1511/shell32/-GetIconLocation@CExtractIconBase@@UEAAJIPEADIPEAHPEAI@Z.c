/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEADIPEAHPEAI@Z @ 0x18050A790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        unsigned int a2,
        char *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  unsigned int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+30h] [rbp-258h] BYREF

  v8 = (*(__int64 (__fastcall **)(CExtractIconBase *, _QWORD, WCHAR *, __int64, int *, unsigned int *))(*(_QWORD *)this + 40LL))(
         this,
         a2,
         pwszSrc,
         260LL,
         a5,
         a6);
  if ( !v8 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return v8;
}
