/*
 * XREFs of ?Release@CContactCardDelayedDataLoader@@UEAAKXZ @ 0x1802D3790
 * Callers:
 *     ?Release@CContactCardDelayedDataLoader@@W7EAAKXZ @ 0x1801DDAF0 (-Release@CContactCardDelayedDataLoader@@W7EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x1801DDB00 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CContactCardDelayedDataLoader@@WBI@EAAKXZ @ 0x1801DF600 (-Release@CContactCardDelayedDataLoader@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactCardDelayedDataLoader::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
