/*
 * XREFs of ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180514244
 * Callers:
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139C50 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::_DefQueryInterface(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  void (__fastcall ***v8)(_QWORD, GUID *, void **); // rsi
  __int64 v9; // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v5 )
    goto LABEL_15;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAccessible.Data4;
  if ( !v6 )
    goto LABEL_15;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( v7 )
  {
    v8 = (void (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 1);
    if ( v8 )
    {
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumVARIANT.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumVARIANT.Data1 )
        v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumVARIANT.Data4;
      if ( !v9 )
        (**v8)(*((_QWORD *)this + 1), &IID_IEnumVARIANT, a3);
    }
  }
  else
  {
LABEL_15:
    *a3 = this;
    (*(void (__fastcall **)(CDelegateAccessibleImpl *))(*(_QWORD *)this + 8LL))(this);
  }
  if ( !*a3 )
    return (unsigned int)-2147467262;
  return v3;
}
