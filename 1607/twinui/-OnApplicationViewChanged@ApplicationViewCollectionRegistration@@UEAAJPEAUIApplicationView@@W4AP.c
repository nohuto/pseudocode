/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewCollectionRegistration@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180035500
 * Callers:
 *     <none>
 * Callees:
 *     ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800356B0 (-OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLIC.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewCollectionRegistration::OnApplicationViewChanged(__int64 a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v2 == (char *)ApplicationViewFilteredCollection::OnApplicationViewChanged )
      ApplicationViewFilteredCollection::OnApplicationViewChanged();
    else
      v2();
  }
  return 0LL;
}
