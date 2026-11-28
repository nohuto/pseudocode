/*
 * XREFs of ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18045B2E4
 * Callers:
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$2 @ 0x18045BBDA (_CAppInstanceFolder--BindToObject_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006DC40 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStoreFactory@@VNil@Details@WRL@Microsoft@@@De.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory>::~ComPtr<CAppItemPropertyStoreFactory>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPropertyStoreFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
