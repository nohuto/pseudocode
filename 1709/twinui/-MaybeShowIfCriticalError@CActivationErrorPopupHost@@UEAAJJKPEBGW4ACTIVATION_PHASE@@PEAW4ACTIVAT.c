/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180174BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x18016EBBC (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x18016F07C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F1FC (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x18016F5EC (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180174A44 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     _GetActivationError @ 0x1801760A8 (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x1801763C0 (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x180176410 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18017718C (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        CActivationErrorPopupHost *this,
        HRESULT hrError,
        PackageOrigin dwAppOrigin,
        const wchar_t *pszAppId,
        ACTIVATION_PHASE activationPhase,
        const ACTIVATIONERROR *pDismissMethod)
{
  ACTIVATIONERROR_DISMISS_METHOD *v6; // r14
  HRESULT v9; // edi
  HRESULT v10; // eax
  signed int ActivationError; // ebx
  __int64 v12; // r8
  CActivationErrorPopup *v13; // rax
  CActivationErrorPopup *v14; // rax
  CActivationErrorPopup *v15; // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool attemptRemediation; // [rsp+48h] [rbp+10h] BYREF

  v6 = (ACTIVATIONERROR_DISMISS_METHOD *)pDismissMethod;
  v9 = hrError;
  pDismissMethod->hr = 0;
  if ( IsCodeIntegrityError(hrError) && IsAppExecutionRestrictedToStore() )
    v9 &= ~0x80000000;
  if ( GetActivationError(v9, dwAppOrigin, pszAppId, &pDismissMethod) >= 0 )
  {
    if ( pDismissMethod->remediationType == RT_STORE )
    {
      if ( !IsStoreAvailable(&attemptRemediation) )
      {
        if ( attemptRemediation )
        {
          v10 = AttemptStoreRepairAsync();
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x764u,
              "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              v10);
        }
        v9 = -2147217662;
      }
    }
    else if ( pDismissMethod->remediationType == RT_PC_REFRESH && !IsPCRefreshAvailable() )
    {
      v9 = -2147217661;
    }
  }
  ActivationError = GetActivationError(v9, dwAppOrigin, pszAppId, &pDismissMethod);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v12) = 1;
    ActivationError = InitProcessPriv(14LL, &LInf, v12);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 0x10002u, DRMIF_DEFAULT);
      if ( ActivationError >= 0 )
      {
        v13 = (CActivationErrorPopup *)operator new(0x78uLL, &std::nothrow);
        if ( v13 )
        {
          CActivationErrorPopup::CActivationErrorPopup(v13, pDismissMethod, activationPhase, v9);
          v15 = v14;
        }
        else
        {
          v15 = 0LL;
        }
        ActivationError = v15 == 0LL ? 0x8007000E : 0;
        if ( v15 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v15, pszAppId, v6);
        CDUIResourceManager::UninitThread(&g_resmgrActivationErrorPopupDUI);
        if ( v15 )
          CActivationErrorPopup::`scalar deleting destructor'(v15);
      }
      UnInitProcessPriv(&LInf);
    }
  }
  return (unsigned int)ActivationError;
}
