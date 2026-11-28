/*
 * XREFs of ?GroupEmptiedPending@ItemLayoutResolverProxy@@UEAAXAEBU_GUID@@@Z @ 0x1805C1EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::GroupEmptiedPending(ItemLayoutResolverProxy *this, const struct _GUID *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)(v2 + 16) + 56LL))(v2 + 16, a2);
}
