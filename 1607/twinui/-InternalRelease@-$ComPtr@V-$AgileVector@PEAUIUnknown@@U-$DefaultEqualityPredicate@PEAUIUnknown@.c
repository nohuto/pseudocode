/*
 * XREFs of ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180385A88
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180032800 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ??$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1802C71F0 (--$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ??_ECFolderLauncherOptions@@UEAAPEAXI@Z @ 0x1802CD090 (--_ECFolderLauncherOptions@@UEAAPEAXI@Z.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180386580 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 *     ??_ECAgileEnumerableObjectCollection@@UEAAPEAXI@Z @ 0x1803872E0 (--_ECAgileEnumerableObjectCollection@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ @ 0x180388ED4 (-RuntimeClassInitialize@CAgileEnumerableObjectCollection@@QEAAJXZ.c)
 *     ??1?$ComPtr@V?$AgileVector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1803DECB4 (--1-$ComPtr@V-$AgileVector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180520A80 (--1-$RuntimeClass@U-$InterfaceList@V-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEq.c)
 *     ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180523EB0 (-RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z.c)
 *     ?CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180584EE0 (-CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU-$IVector@PEAUIS.c)
 *     _lambda_dea6ba2389cd41274e2d17195508953e_::operator() @ 0x1805AB94C (_lambda_dea6ba2389cd41274e2d17195508953e_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUIUnknown@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIUnknown@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180385F50 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IVector@PEAUIUnknown@@@Collections@Foundation@Window.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVector<IUnknown *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v1);
  }
  return result;
}
