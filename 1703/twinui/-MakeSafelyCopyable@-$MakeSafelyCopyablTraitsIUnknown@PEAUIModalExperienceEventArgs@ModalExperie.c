/*
 * XREFs of ?MakeSafelyCopyable@?$MakeSafelyCopyablTraitsIUnknown@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@details@wil@@SA?AU?$MakeSafelyCopyableResult@V?$ComPtr@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@23@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@Z @ 0x180304AE8
 * Callers:
 *     wil::details::MakeSafelyCopyable_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_ @ 0x1802FF388 (wil--details--MakeSafelyCopyable_Windows--Internal--Shell--ModalExperience--IModalWindowExperien.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall wil::details::MakeSafelyCopyablTraitsIUnknown<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>::MakeSafelyCopyable(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result,
        IAppLayoutItem *arg)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = arg;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  result->ptr_ = 0LL;
  if ( result != &v5 )
  {
    v5.ptr_ = 0LL;
    result->ptr_ = arg;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
  return result;
}
