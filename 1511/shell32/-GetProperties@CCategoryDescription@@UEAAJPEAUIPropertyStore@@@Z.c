/*
 * XREFs of ?GetProperties@CCategoryDescription@@UEAAJPEAUIPropertyStore@@@Z @ 0x180507410
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetPropertyFromFilterCondition @ 0x180521CAC (GetPropertyFromFilterCondition.c)
 */

__int64 __fastcall CCategoryDescription::GetProperties(CCategoryDescription *this, struct IPropertyStore *a2)
{
  __int64 v4; // rcx
  int PropertyFromFilterCondition; // ebx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-20h] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    PropertyFromFilterCondition = GetPropertyFromFilterCondition(v4, a2, &pvar);
  else
    PropertyFromFilterCondition = -2147467259;
  if ( PropertyFromFilterCondition >= 0 )
  {
    PropertyFromFilterCondition = ((__int64 (__fastcall *)(struct IPropertyStore *, char *, PROPVARIANT *))a2->lpVtbl->SetValue)(
                                    a2,
                                    (char *)this + 32,
                                    &pvar);
    if ( PropertyFromFilterCondition >= 0 && *((_QWORD *)this + 10) )
    {
      v9 = *((_QWORD *)this + 10);
      lpVtbl = a2->lpVtbl;
      LOWORD(SecuritySet) = 31;
      PropertyFromFilterCondition = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, BOOL *))lpVtbl->SetValue)(
                                      a2,
                                      &PKEY_LayoutPattern_Group,
                                      &SecuritySet);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyFromFilterCondition;
}
