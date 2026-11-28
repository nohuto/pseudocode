/*
 * XREFs of ?MakeSafelyCopyable@?$MakeSafelyCopyablTraitsIUnknown@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@details@wil@@SA?AU?$MakeSafelyCopyableResult@V?$ComPtr@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@23@PEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@Z @ 0x180410870
 * Callers:
 *     wil::details::MakeSafelyCopyable_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_ @ 0x18040C2D4 (wil--details--MakeSafelyCopyable_Windows--Internal--Shell--ModalExperience--IModalWindowExperien.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall wil::details::MakeSafelyCopyablTraitsIUnknown<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>::MakeSafelyCopyable(
        __int64 *a1,
        __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  *a1 = 0LL;
  if ( a1 != &v5 )
  {
    v5 = 0LL;
    *a1 = a2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return a1;
}
