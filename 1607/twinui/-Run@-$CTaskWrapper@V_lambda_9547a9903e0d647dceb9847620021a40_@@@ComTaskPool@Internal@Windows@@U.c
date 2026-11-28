/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_9547a9903e0d647dceb9847620021a40_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180189330
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFrameCloak@CFrameApplicationPresentation@@AEAAX_N@Z @ 0x180036B80 (-_SetFrameCloak@CFrameApplicationPresentation@@AEAAX_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9547a9903e0d647dceb9847620021a40_>::Run(
        __int64 a1)
{
  bool v2; // bl
  RTL_SRWLOCK *v3; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
    CFrameApplicationPresentation::_SetFrameCloak(*(CFrameApplicationPresentation **)(a1 + 32), 1);
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v3);
}
