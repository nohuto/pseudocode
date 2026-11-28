/*
 * XREFs of ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x180539590
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShortcut::GetIconLocation(CShortcut *this, unsigned __int16 **a2, int *a3)
{
  __int64 result; // rax
  OLECHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  result = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, __int64, int *))(**((_QWORD **)this + 10) + 128LL))(
             *((_QWORD *)this + 10),
             psz,
             260LL,
             a3);
  if ( (int)result >= 0 )
    return SHSysAllocString(psz, a2);
  return result;
}
