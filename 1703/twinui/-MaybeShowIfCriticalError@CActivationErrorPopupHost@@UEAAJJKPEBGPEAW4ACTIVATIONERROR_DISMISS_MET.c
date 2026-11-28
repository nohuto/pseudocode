/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18019D270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z @ 0x180197824 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x180197ABC (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180197C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180197F9C (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18019D1D0 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     _GetActivationError @ 0x18019DE78 (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x18019DFC0 (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x18019E008 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18019E760 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804A9B34 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        CActivationErrorPopupHost *this,
        HRESULT hrError,
        PackageOrigin dwAppOrigin,
        const wchar_t *pszAppId,
        const ACTIVATIONERROR *pDismissMethod)
{
  ACTIVATIONERROR_DISMISS_METHOD *v5; // r14
  HRESULT v8; // ebx
  HRESULT v9; // eax
  signed int ActivationError; // ebx
  __int64 v11; // r8
  CActivationErrorPopup *v12; // rax
  CActivationErrorPopup *v13; // rax
  CActivationErrorPopup *v14; // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool attemptRemediation; // [rsp+48h] [rbp+10h] BYREF

  v5 = (ACTIVATIONERROR_DISMISS_METHOD *)pDismissMethod;
  v8 = hrError;
  pDismissMethod->hr = 0;
  if ( IsCodeIntegrityError(hrError) && IsAppExecutionRestrictedToStore() )
    v8 &= ~0x80000000;
  if ( GetActivationError(v8, dwAppOrigin, pszAppId, &pDismissMethod) >= 0 )
  {
    if ( pDismissMethod->remediationType == RT_STORE )
    {
      if ( !IsStoreAvailable(&attemptRemediation) )
      {
        if ( attemptRemediation )
        {
          v9 = AttemptStoreRepairAsync();
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x6EAu,
              "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              v9);
        }
        v8 = -2147217662;
      }
    }
    else if ( pDismissMethod->remediationType == RT_PC_REFRESH && !IsPCRefreshAvailable() )
    {
      v8 = -2147217661;
    }
  }
  ActivationError = GetActivationError(v8, dwAppOrigin, pszAppId, &pDismissMethod);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v11) = 1;
    ActivationError = InitProcessPriv(14LL, &CLSID_OpenControlPanel, v11);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 0x10002u, DRMIF_DEFAULT);
      if ( ActivationError >= 0 )
      {
        v12 = (CActivationErrorPopup *)operator new(0x70uLL, &std::nothrow);
        if ( v12 )
        {
          CActivationErrorPopup::CActivationErrorPopup(v12, pDismissMethod);
          v14 = v13;
        }
        else
        {
          v14 = 0LL;
        }
        ActivationError = v14 == 0LL ? 0x8007000E : 0;
        if ( v14 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v14, pszAppId, v5);
        CDUIResourceManager::UninitThread(&g_resmgrActivationErrorPopupDUI);
        if ( v14 )
          CActivationErrorPopup::`scalar deleting destructor'(v14);
      }
      UnInitProcessPriv(&CLSID_OpenControlPanel);
    }
  }
  return (unsigned int)ActivationError;
}
