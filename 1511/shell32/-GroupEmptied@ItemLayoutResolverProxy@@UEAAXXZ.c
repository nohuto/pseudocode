/*
 * XREFs of ?GroupEmptied@ItemLayoutResolverProxy@@UEAAXXZ @ 0x1805C1E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::GroupEmptied(ItemLayoutResolverProxy *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 64LL))(v1 + 16);
}
