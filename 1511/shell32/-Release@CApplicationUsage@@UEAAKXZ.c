/*
 * XREFs of ?Release@CApplicationUsage@@UEAAKXZ @ 0x1803D75B0
 * Callers:
 *     ?Release@CApplicationUsage@@W7EAAKXZ @ 0x18017E9C0 (-Release@CApplicationUsage@@W7EAAKXZ.c)
 *     ?Release@CApplicationUsage@@WBA@EAAKXZ @ 0x18017E9D0 (-Release@CApplicationUsage@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CApplicationUsage::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
