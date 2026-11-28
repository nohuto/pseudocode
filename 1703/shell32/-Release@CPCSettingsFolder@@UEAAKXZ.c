/*
 * XREFs of ?Release@CPCSettingsFolder@@UEAAKXZ @ 0x180231E80
 * Callers:
 *     ?Release@CPCSettingsFolder@@W7EAAKXZ @ 0x1801146F0 (-Release@CPCSettingsFolder@@W7EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WBA@EAAKXZ @ 0x180114700 (-Release@CPCSettingsFolder@@WBA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WBI@EAAKXZ @ 0x180114710 (-Release@CPCSettingsFolder@@WBI@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WCA@EAAKXZ @ 0x180114720 (-Release@CPCSettingsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WCI@EAAKXZ @ 0x180114730 (-Release@CPCSettingsFolder@@WCI@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WDA@EAAKXZ @ 0x180114740 (-Release@CPCSettingsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WEI@EAAKXZ @ 0x180114750 (-Release@CPCSettingsFolder@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPCSettingsFolder::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IContextMenuCB,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IThumbnailHandlerFactory,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
           this,
           a2);
}
