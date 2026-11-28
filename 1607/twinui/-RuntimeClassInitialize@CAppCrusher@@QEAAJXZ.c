/*
 * XREFs of ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x1800D4F74
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D5424 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusher::RuntimeClassInitialize(CAppCrusher *this)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  result = CObjectWithThreadUseDetection::InitApartmentId((CAppCrusher *)((char *)this + 96));
  if ( (int)result >= 0 )
  {
    v3[0] = *(_OWORD *)&SID_AppCrusher.Revision;
    v3[1] = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CAppCrusher *)((char *)this + 16),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v3,
             1u);
  }
  return result;
}
