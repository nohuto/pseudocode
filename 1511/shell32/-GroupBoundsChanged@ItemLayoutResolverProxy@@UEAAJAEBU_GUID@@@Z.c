/*
 * XREFs of ?GroupBoundsChanged@ItemLayoutResolverProxy@@UEAAJAEBU_GUID@@@Z @ 0x1805C1E20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ItemLayoutResolverProxy::GroupBoundsChanged(ItemLayoutResolverProxy *this, const struct _GUID *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)(v2 + 16) + 48LL))(v2 + 16, a2);
  else
    return 0LL;
}
