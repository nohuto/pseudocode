/*
 * XREFs of ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180392BD0
 * Callers:
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180394C90 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRatingsControl::GetDisplayText(CRatingsControl *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  v2 = -2147418113;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( *((_DWORD *)this + 48) )
    {
      pvar.lVal = *((_DWORD *)this + 48);
      pvar.vt = 19;
    }
    v2 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)v3 + 176LL))(
           v3,
           &pvar,
           *((unsigned int *)this + 46),
           a2);
    PropVariantClear(&pvar);
  }
  return v2;
}
