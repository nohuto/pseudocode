/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1ab7f1210d4a2916bb4211d88b774039_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180037140
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFrameCloak@CFrameApplicationPresentation@@AEAAX_N@Z @ 0x180036B80 (-_SetFrameCloak@CFrameApplicationPresentation@@AEAAX_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1ab7f1210d4a2916bb4211d88b774039_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    CFrameApplicationPresentation::_SetFrameCloak(*(CFrameApplicationPresentation **)(a1 + 32), 0);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
