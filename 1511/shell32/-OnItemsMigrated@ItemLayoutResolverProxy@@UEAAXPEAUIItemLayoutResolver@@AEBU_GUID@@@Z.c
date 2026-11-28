/*
 * XREFs of ?OnItemsMigrated@ItemLayoutResolverProxy@@UEAAXPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805C2620
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::OnItemsMigrated(
        ItemLayoutResolverProxy *this,
        struct IItemLayoutResolver *a2,
        const struct _GUID *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    (*(void (__fastcall **)(__int64, struct IItemLayoutResolver *, const struct _GUID *))(*(_QWORD *)(v3 + 16) + 40LL))(
      v3 + 16,
      a2,
      a3);
}
