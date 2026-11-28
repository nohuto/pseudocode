/*
 * XREFs of ?QueryInterface@CWindowPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FBD90
 * Callers:
 *     ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801785C0 (-QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CWindowPropStore::QueryInterface(CWindowPropStore *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_18060BFF0, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      if ( *((_QWORD *)this + 5) )
        return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 5))(
                 *((_QWORD *)this + 5),
                 a2,
                 a3);
      result = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this + 1, (LPUNKNOWN *)this + 5);
      if ( result >= 0 )
        return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 5))(
                 *((_QWORD *)this + 5),
                 a2,
                 a3);
    }
  }
  return result;
}
