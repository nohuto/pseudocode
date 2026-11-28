/*
 * XREFs of ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z @ 0x1803A0C9C
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1E60 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::_FormatDisplayText(
        CCalendarControl *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        unsigned __int16 **a5)
{
  unsigned int v6; // ebx
  VARTYPE vt; // ax
  HRESULT inited; // eax
  LARGE_INTEGER hVal; // xmm1_8
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  LARGE_INTEGER v12; // [rsp+38h] [rbp-30h] BYREF
  LARGE_INTEGER v13; // [rsp+40h] [rbp-28h]

  v6 = -2147467259;
  *a5 = 0LL;
  vt = a3->vt;
  if ( a3->vt == a4->vt )
  {
    if ( vt == 7 )
    {
      hVal = a4->hVal;
      v12 = a3->hVal;
      v13 = hVal;
      inited = InitPropVariantFromDateVector(&v12, 2LL, &pvar);
    }
    else
    {
      if ( vt != 64 )
        return v6;
      v12 = a3->hVal;
      v13 = a4->hVal;
      inited = InitPropVariantFromFileTimeVector((const FILETIME *)&v12, 2u, &pvar);
    }
    v6 = inited;
    if ( inited >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 11)
                                                                                         + 176LL))(
             *((_QWORD *)this + 11),
             &pvar,
             *((_DWORD *)this + 35) | 0x40u,
             a5);
      PropVariantClear(&pvar);
    }
  }
  return v6;
}
