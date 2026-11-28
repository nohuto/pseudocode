/*
 * XREFs of ?Release@CActionArgs@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x1802B4D90
 * Callers:
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1801DC6C0 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CActionArgs@Actions@ApplicationModel@Windows@@WEI@EAAKXZ @ 0x1801DC6D0 (-Release@CActionArgs@Actions@ApplicationModel@Windows@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionArgsImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
