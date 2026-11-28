/*
 * XREFs of ?NewItemAddedEnd@ItemLayoutResolverProxy@@UEAAXXZ @ 0x1805C2560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::NewItemAddedEnd(ItemLayoutResolverProxy *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 32LL))(v1 + 16);
}
