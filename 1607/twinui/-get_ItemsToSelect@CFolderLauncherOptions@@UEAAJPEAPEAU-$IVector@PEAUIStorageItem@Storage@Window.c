/*
 * XREFs of ?get_ItemsToSelect@CFolderLauncherOptions@@UEAAJPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802DA230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::get_ItemsToSelect(__int64 a1, _QWORD *a2)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,0>>::CopyTo<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>>(
           a1 + 72,
           a2);
}
