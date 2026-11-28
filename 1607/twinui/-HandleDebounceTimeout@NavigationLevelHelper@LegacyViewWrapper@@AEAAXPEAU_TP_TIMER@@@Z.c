/*
 * XREFs of ?HandleDebounceTimeout@NavigationLevelHelper@LegacyViewWrapper@@AEAAXPEAU_TP_TIMER@@@Z @ 0x1800CADB8
 * Callers:
 *     _lambda_63e109ddfa3fdb40cea66c225163b09f_::_lambda_invoker_cdecl_ @ 0x1801A55A0 (_lambda_63e109ddfa3fdb40cea66c225163b09f_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyViewWrapper@@AEBAKXZ @ 0x1800CB074 (-GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyViewWrapper@@AEBAKXZ.c)
 *     ?GetNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEBA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@XZ @ 0x1800CB0A4 (-GetNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEBA-AW4NavigationLevel@ViewManager.c)
 *     ?NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011C370 (-NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z @ 0x1801A5280 (-SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall LegacyViewWrapper::NavigationLevelHelper::HandleDebounceTimeout(PTP_TIMER *this, struct _TP_TIMER *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned int DebounceDurationInMilliseconds; // eax
  unsigned __int64 v7; // r8
  unsigned int v8; // r9d
  unsigned int NavigationLevel; // eax
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v11[3]; // [rsp+30h] [rbp-48h]

  SRWLock[1] = (PSRWLOCK)-2LL;
  wil::srwlock::lock_exclusive(this - 32, SRWLock);
  if ( !IsThreadpoolTimerSet(this[1]) )
    goto LABEL_8;
  v11[0] = _mm_load_si128((const __m128i *)&_xmm);
  v11[1] = _mm_load_si128((const __m128i *)&_xmm);
  v11[2] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = *((unsigned int *)v11 + 2 * *(unsigned int *)this + 1);
  v5 = (unsigned int)(*((_DWORD *)this + 1) - 1);
  if ( *((_DWORD *)this + 1) == 1 )
    goto LABEL_11;
  if ( *((_DWORD *)this + 1) != 2 )
    goto LABEL_6;
  if ( (int)v4 >= 1 )
  {
LABEL_11:
    *((_DWORD *)this + 1) = v4;
    SetThreadpoolTimer(this[1], 0LL, 0, 0);
  }
  else
  {
    *((_DWORD *)this + 1) = 1;
    DebounceDurationInMilliseconds = LegacyViewWrapper::NavigationLevelHelper::GetDebounceDurationInMilliseconds((LegacyViewWrapper::NavigationLevelHelper *)this);
    ThreadpoolHelpers::SetRelativeThreadpoolTimerInMilliseconds(
      a2,
      (struct _TP_TIMER *)DebounceDurationInMilliseconds,
      v7,
      v8,
      (unsigned int)SRWLock[0]);
  }
LABEL_6:
  if ( *((_DWORD *)this - 71) )
  {
    NavigationLevel = LegacyViewWrapper::NavigationLevelHelper::GetNavigationLevel(this, v5, v4);
    ViewWrapperBase::NavigateInternal(this - 50, NavigationLevel);
  }
LABEL_8:
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
}
