/*
 * XREFs of ?QueryService@CCDBurn@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18022D430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCDBurn::QueryService(CCDBurn *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICDBurnExt.Data1;
  v6 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICDBurnExt.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICDBurnExt.Data4;
  if ( !v5 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IPropertyBag.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IPropertyBag.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IPropertyBag.Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 73);
      if ( v8 )
        return (unsigned int)(**v8)(*((_QWORD *)this + 73), a3, a4);
    }
  }
  return v6;
}
