/*
 * XREFs of ?SetSite@CContextMenuForwarder@@UEAAJPEAUIUnknown@@@Z @ 0x1803852B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::SetSite(CContextMenuForwarder *this, struct IUnknown *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 7), a2);
  else
    return 2147500037LL;
}
