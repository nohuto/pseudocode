/*
 * XREFs of ??1?$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180273D78
 * Callers:
 *     _CApplicationManager::SubscribeToServices_::_1_::dtor$8 @ 0x1801EF800 (_CApplicationManager--SubscribeToServices_--_1_--dtor$8.c)
 *     _CImmersiveMode::CompleteInitialization_::_1_::dtor$2 @ 0x1801F1FF5 (_CImmersiveMode--CompleteInitialization_--_1_--dtor$2.c)
 *     __lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()_::_1_::dtor$0 @ 0x1801F787E (__lambda_1a0458faa9eb0afafa21d8806d05367a_--operator()_--_1_--dtor$0.c)
 *     __lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator()_::_1_::dtor$0 @ 0x18041E5C6 (__lambda_750f124b604ae55fb2cffcbccc93b8a4_--operator()_--_1_--dtor$0.c)
 *     __lambda_780f29b8d7369380de5c7a3be4b56d6e_::operator()_::_1_::dtor$0 @ 0x18041E682 (__lambda_780f29b8d7369380de5c7a3be4b56d6e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::~ComPtr<IImmersiveMonitorNotification>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(a1);
}
