/*
 * XREFs of ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18046B170
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::v_OnGetName(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  OLECHAR *v4; // rax
  OLECHAR *v5; // rdi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    *a2 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), &pv);
    if ( v3 >= 0 )
    {
      v3 = -2147024882;
      v4 = (OLECHAR *)ShellConstructMessageStringW((__int64)g_hinst, 16925LL, pv);
      v5 = v4;
      if ( v4 )
      {
        v3 = SHSysAllocString(v4, a2);
        LocalFree(v5);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
