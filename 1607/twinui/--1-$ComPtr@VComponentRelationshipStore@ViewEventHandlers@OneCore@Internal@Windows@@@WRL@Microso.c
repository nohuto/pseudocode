/*
 * XREFs of ??1?$ComPtr@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18027780C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore_Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore__::_1_::dtor$0 @ 0x1801F4FC4 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--OneCore--ViewEventHandlers--Compo.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D2DA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore>::~ComPtr<Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
             result,
             a2);
  }
  return result;
}
