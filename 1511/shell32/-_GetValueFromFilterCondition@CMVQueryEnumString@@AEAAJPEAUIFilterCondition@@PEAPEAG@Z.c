/*
 * XREFs of ?_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z @ 0x18039C44C
 * Callers:
 *     ?_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z @ 0x18039CE00 (-_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180520D34 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 */

__int64 __fastcall CMVQueryEnumString::_GetValueFromFilterCondition(
        CMVQueryEnumString *this,
        struct IFilterCondition *a2,
        unsigned __int16 **a3)
{
  HRESULT StringElem; // esi
  __int64 v6; // rax
  struct ICondition *v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h] BYREF
  struct _tagpropertykey v10; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  StringElem = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a2 + 88LL))(
                 a2,
                 &v8);
  if ( StringElem >= 0 )
  {
    StringElem = ((__int64 (__fastcall *)(struct ICondition *, int *))v8->lpVtbl->GetConditionType)(v8, &v9);
    if ( StringElem >= 0 )
    {
      StringElem = -2147467259;
      if ( v9 == 3 )
      {
        StringElem = SHGetComparisonInfo(v8, &v10, 0LL, &propvar);
        if ( StringElem >= 0 )
        {
          StringElem = -2147467259;
          if ( v10.pid == *((_DWORD *)this + 8) )
          {
            v6 = *(_QWORD *)&v10.fmtid.Data1 - *((_QWORD *)this + 2);
            if ( *(_QWORD *)&v10.fmtid.Data1 == *((_QWORD *)this + 2) )
              v6 = *(_QWORD *)v10.fmtid.Data4 - *((_QWORD *)this + 3);
            if ( !v6 && PropVariantGetElementCount(&propvar) == 1 )
              StringElem = PropVariantGetStringElem(&propvar, 0, a3);
          }
          PropVariantClear(&propvar);
        }
      }
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)StringElem;
}
