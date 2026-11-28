/*
 * XREFs of ?QueryService@CCommandModuleSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18013D860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CCommandModuleSite::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v7; // rax
  int result; // eax
  _QWORD *v9; // rdi

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandsPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandsPropertyBag.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandsPropertyBag.SubAuthority;
  if ( v5 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandModuleSite.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandModuleSite.Revision )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandModuleSite.SubAuthority;
    if ( v7 )
      return IUnknown_QueryService(*(this - 1), a2, a3, a4);
    else
      return QISearch(this - 2, &`CCommandModuleSite::QueryInterface'::`2'::qit, a3, a4);
  }
  else
  {
    v9 = this + 3;
    if ( this[3] )
      return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v9)(*v9, a3, a4);
    result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 3);
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v9)(*v9, a3, a4);
  }
  return result;
}
