/*
 * XREFs of ?SetClientSite@CMVPToken@@UEAAJPEAUIOleClientSite@@@Z @ 0x18039A490
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMVPToken::SetClientSite(CMVPToken *this, struct IOleClientSite *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 56);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  if ( a2 )
  {
    *v2 = a2;
    ((void (__fastcall *)(struct IOleClientSite *))a2->lpVtbl->AddRef)(a2);
  }
  return 0LL;
}
