/*
 * XREFs of ?Run@?$functor_wrapper_void@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@details@wil@@UEAAJXZ @ 0x180135730
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$?0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z @ 0x180132744 (--$-0$06@LanguageFeaturesRegistrar@@QEAA@AEAY06$$CBW4PayloadType@@@Z.c)
 *     ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x180133DC8 (--$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x180134170 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_void<_lambda_c2dd38705174c1b4551275bf110c720a_>::Run(
        __int64 a1,
        void *a2)
{
  RTL_SRWLOCK **v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  _BYTE v5[48]; // [rsp+28h] [rbp-30h] BYREF
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(RTL_SRWLOCK ***)(a1 + 8);
  LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
    (LanguageFeaturesRegistrar *)v5,
    (const enum PayloadType (*)[7])a2);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*v2 + 21, &v6);
  v3 = *v2;
  if ( (unsigned int)(HIDWORD((*v2)[22].Ptr) - 1) > 1 )
  {
    LODWORD(v3[22].Ptr) = 0;
  }
  else
  {
    std::swap<LanguageFeaturesRegistrar>((__int64)&v3[23], (__int64)v5);
    LODWORD((*v2)[22].Ptr) = 2;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar((LanguageFeaturesRegistrar *)v5);
  return 0LL;
}
