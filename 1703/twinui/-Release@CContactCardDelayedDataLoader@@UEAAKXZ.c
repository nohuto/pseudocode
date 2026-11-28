/*
 * XREFs of ?Release@CContactCardDelayedDataLoader@@UEAAKXZ @ 0x1801CC8B0
 * Callers:
 *     ?Release@CContactCardDelayedDataLoader@@WBI@EAAKXZ @ 0x18012B9E0 (-Release@CContactCardDelayedDataLoader@@WBI@EAAKXZ.c)
 *     ?Release@CContactCardDelayedDataLoader@@W7EAAKXZ @ 0x18012D630 (-Release@CContactCardDelayedDataLoader@@W7EAAKXZ.c)
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x18012D640 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactCardDelayedDataLoader::Release(CContactCardDelayedDataLoader *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
