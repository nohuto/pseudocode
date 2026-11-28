/*
 * XREFs of ?GetIconLocation@CClientExtractIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x180333E80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CClientExtractIcon::GetIconLocation(
        CClientExtractIcon *this,
        unsigned int a2,
        char *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+30h] [rbp-258h] BYREF

  v8 = (*(__int64 (__fastcall **)(char *, _QWORD, WCHAR *, __int64, int *, unsigned int *))(*((_QWORD *)this - 1) + 24LL))(
         (char *)this - 8,
         a2,
         pwszSrc,
         260LL,
         a5,
         a6);
  if ( v8 >= 0 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return (unsigned int)v8;
}
