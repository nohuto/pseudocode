/*
 * XREFs of ??4?$ComPtr@UICustomPropertyProviderFactory@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1803CD464
 * Callers:
 *     ?SetCustomPropertyProviderFactory@CObservableItem@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1803D28C0 (-SetCustomPropertyProviderFactory@CObservableItem@@UEAAJPEAUICustomPropertyProviderFactory@Stora.c)
 *     ?SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFactory@Storage@Internal@Windows@@@Z @ 0x1803D28E0 (-SetCustomPropertyProviderFactory@CObservableItemCollection@@UEAAJPEAUICustomPropertyProviderFac.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Storage::ICustomPropertyProviderFactory>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
