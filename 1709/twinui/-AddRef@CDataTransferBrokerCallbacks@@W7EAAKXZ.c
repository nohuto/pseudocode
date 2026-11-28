/*
 * XREFs of ?AddRef@CDataTransferBrokerCallbacks@@W7EAAKXZ @ 0x18010B930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDataTransferBrokerCallbacks::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::AddRef((CDataTransferBrokerCallbacks *)(a1 - 8));
}
