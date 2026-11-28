/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ @ 0x18010979C
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801A2A40 (--$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RuntimeClassInitialize(CImmersiveWindowMessageService *this)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v3[0] = IID_IImmersiveWindowMessageService;
  v3[1] = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveWindowMessageService *)((char *)this + 32),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v3,
             1u);
  if ( (int)result >= 0 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveWindowMessageService *)((char *)this + 128));
  return result;
}
