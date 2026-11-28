/*
 * XREFs of ??$ResultFromException@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@wil@@YAJ$$QEAV_lambda_c2dd38705174c1b4551275bf110c720a_@@@Z @ 0x180133090
 * Callers:
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x180134D58 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$?0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z @ 0x180132744 (--$-0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z.c)
 *     ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x180133DC8 (--$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x180134170 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ResultFromException<_lambda_c2dd38705174c1b4551275bf110c720a_>(RTL_SRWLOCK **a1, void *a2)
{
  RTL_SRWLOCK *v3; // rcx
  wil *v4; // rcx
  __int64 result; // rax
  _BYTE v6[48]; // [rsp+38h] [rbp-30h] BYREF
  RTL_SRWLOCK *v7; // [rsp+78h] [rbp+10h] BYREF

  try
  {
    LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
      (LanguageFeaturesRegistrar *)v6,
      (const enum PayloadType (*)[7])a2);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*a1 + 21, &v7);
    v3 = *a1;
    if ( (unsigned int)(HIDWORD((*a1)[22].Ptr) - 1) > 1 )
    {
      LODWORD(v3[22].Ptr) = 0;
    }
    else
    {
      std::swap<LanguageFeaturesRegistrar>(&v3[23], v6);
      LODWORD((*a1)[22].Ptr) = 2;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
    LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar((LanguageFeaturesRegistrar *)v6);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v7) = wil::ResultFromCaughtException(v4);
    return (unsigned int)v7;
  }
  return result;
}
