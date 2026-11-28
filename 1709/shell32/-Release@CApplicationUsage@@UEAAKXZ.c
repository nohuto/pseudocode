/*
 * XREFs of ?Release@CApplicationUsage@@UEAAKXZ @ 0x18036B6E0
 * Callers:
 *     ?Release@CApplicationUsage@@W7EAAKXZ @ 0x18011A970 (-Release@CApplicationUsage@@W7EAAKXZ.c)
 *     ?Release@CApplicationUsage@@WBA@EAAKXZ @ 0x18011A980 (-Release@CApplicationUsage@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CApplicationUsage::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::Release(this);
}
