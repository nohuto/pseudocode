/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18015761C
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180172E4C (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunch::RuntimeClassInitialize(CApplicationPreLaunch *this)
{
  __int64 v1; // r9
  unsigned __int64 *v3; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF

  v4[0] = *(_OWORD *)&SID_ApplicationPreLaunch.Revision;
  v4[1] = 0LL;
  LODWORD(v3) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CApplicationPreLaunch *)((char *)this + 32),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
    (const unsigned __int16 *)0x1C,
    v1,
    0LL);
  return (unsigned int)v3;
}
