/*
 * XREFs of ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18046B240
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::v_OnGetValue(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    v3 = (*(__int64 (__fastcall **)(char *, LPVOID *))(*((_QWORD *)this + 7) + 152LL))((char *)this + 56, &pv);
    if ( v3 >= 0 )
    {
      v3 = SHSysAllocString((OLECHAR *)pv, a2);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
