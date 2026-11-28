/*
 * XREFs of ?SetItemValueProviderFactory@CObservableItemCollection@@UEAAJPEAUIItemValueProviderFactory@Storage@Internal@Windows@@@Z @ 0x1803D2CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemValueProviderFactory(
        CObservableItemCollection *this,
        struct Windows::Internal::Storage::IItemValueProviderFactory *a2)
{
  __int64 v4; // rbx

  if ( *((struct Windows::Internal::Storage::IItemValueProviderFactory **)this + 19) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct Windows::Internal::Storage::IItemValueProviderFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
