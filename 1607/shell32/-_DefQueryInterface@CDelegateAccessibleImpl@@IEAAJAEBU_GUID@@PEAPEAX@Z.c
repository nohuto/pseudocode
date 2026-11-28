/*
 * XREFs of ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024EDF4
 * Callers:
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A200 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::_DefQueryInterface(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  void (__fastcall ***v9)(_QWORD, GUID *, void **, CDelegateAccessibleImpl *); // rcx
  __int64 v10; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v6 )
    goto LABEL_15;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAccessible.Data4;
  if ( !v7 )
    goto LABEL_15;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( v8 )
  {
    v9 = (void (__fastcall ***)(_QWORD, GUID *, void **, CDelegateAccessibleImpl *))*((_QWORD *)this + 1);
    if ( v9 )
    {
      v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumVARIANT.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumVARIANT.Data1 )
        v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumVARIANT.Data4;
      if ( !v10 )
        (**v9)(v9, &IID_IEnumVARIANT, a3, this);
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
