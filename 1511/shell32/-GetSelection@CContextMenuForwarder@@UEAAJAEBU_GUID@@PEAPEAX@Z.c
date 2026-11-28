/*
 * XREFs of ?GetSelection@CContextMenuForwarder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180383F00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::GetSelection(CContextMenuForwarder *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rdi

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, void **))(*(_QWORD *)v3 + 32LL))(
             *((_QWORD *)this + 10),
             a2,
             a3);
  else
    return 2147500037LL;
}
