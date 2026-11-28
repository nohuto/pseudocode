/*
 * XREFs of ?QueryInterface@CItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FC450
 * Callers:
 *     ?QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179A50 (-QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179A60 (-QueryInterface@CItemStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CItemStore_CreateInstance @ 0x1802FCF60 (CItemStore_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CItemStore::QueryInterface(CItemStore *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rdi

  result = QISearch(this, &stru_180686530, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
      if ( v8 )
        return (**v8)(v8, a2, a3);
    }
  }
  return result;
}
