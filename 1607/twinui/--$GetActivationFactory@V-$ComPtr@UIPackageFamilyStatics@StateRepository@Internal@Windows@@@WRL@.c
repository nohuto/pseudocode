/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C633C
 * Callers:
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D6D9C (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRI.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1804BD58C (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_86f5b0ee_9560_4d76_a06a_ca4c8bfe4426, a2);
}
