/*
 * XREFs of ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180239270
 * Callers:
 *     wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___ @ 0x180239054 (wil--details--ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___--_ScopeExitFn__lambda_70f1.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1802397C8 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1802393A4 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::Destroy(EnterpriseChromeManager *this)
{
  unsigned __int64 v2; // rsi
  ApartmentCheckEnum *p_check; // rax
  HRESULT CurrentApartmentId; // ebx
  IBadgeWindowController *ptr; // rcx
  IBadgeWindow *v6; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+50h] [rbp+8h] BYREF

  v2 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  p_check = &this->_check;
  if ( !this )
    p_check = (ApartmentCheckEnum *)44;
  if ( !_ShouldCheckApartments(*p_check) || *(_DWORD *)(v2 + 40) == -3 )
    goto LABEL_10;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId >= 0 && pdwAptId != *(_DWORD *)(v2 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_10:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v2) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  SmartCookie::Unregister(&this->m_applicationViewCookie);
  SmartCookie::Unregister(&this->m_immersiveAppNotificationCookie);
  EnterpriseChromeManager::DestroyEventHooks(this);
  ptr = this->m_badgeController.ptr_;
  if ( ptr )
    ptr->Destroy(ptr);
  v6 = this->m_badgeWindow.ptr_;
  if ( v6 )
    v6->Destroy(v6);
  g_enterpriseChromeManager = 0LL;
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  return 0LL;
}
