/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x180164978
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801633C4 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  __int64 v1; // r9
  unsigned __int64 *v3; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF

  *((_QWORD *)this + 28) = 0LL;
  v4[0] = IID_IProjectionManager;
  v4[1] = 0LL;
  LODWORD(v3) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CProjectionManager *)((char *)this + 56),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v3,
    L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const unsigned __int16 *)0xF4,
    v1,
    0LL);
  return (unsigned int)v3;
}
