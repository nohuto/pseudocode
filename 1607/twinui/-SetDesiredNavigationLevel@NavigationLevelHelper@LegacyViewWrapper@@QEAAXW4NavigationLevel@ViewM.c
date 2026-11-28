/*
 * XREFs of ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800CAF18
 * Callers:
 *     ?v_SetDesiredNavigationLevel@LegacyViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800CB570 (-v_SetDesiredNavigationLevel@LegacyViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Deskto.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetVisibility@NavigationLevelHelper@LegacyViewWrapper@@QEBA?AW4Visibility@@XZ @ 0x1800CAEB8 (-GetVisibility@NavigationLevelHelper@LegacyViewWrapper@@QEBA-AW4Visibility@@XZ.c)
 *     ?GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyViewWrapper@@AEBAKXZ @ 0x1800CB074 (-GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyViewWrapper@@AEBAKXZ.c)
 *     ?GetNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEBA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@XZ @ 0x1800CB0A4 (-GetNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEBA-AW4NavigationLevel@ViewManager.c)
 *     ?SendVisibilityToWindow@LegacyViewWrapper@@AEAAXW4Visibility@@@Z @ 0x1800CB1D8 (-SendVisibilityToWindow@LegacyViewWrapper@@AEAAXW4Visibility@@@Z.c)
 *     ?NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011C370 (-NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ?SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z @ 0x1801A5280 (-SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall LegacyViewWrapper::NavigationLevelHelper::SetDesiredNavigationLevel(__int64 a1, __int64 a2)
{
  int NavigationLevel; // r14d
  int Visibility; // ebp
  __m128i si128; // xmm1
  __int64 v6; // r8
  int v7; // edi
  __int64 v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // r8
  _TP_TIMER *v11; // rcx
  __int64 result; // rax
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int DebounceDurationInMilliseconds; // eax
  unsigned __int64 v15; // r8
  unsigned int v16; // r9d
  unsigned int v17[4]; // [rsp+20h] [rbp-58h]
  __m128i v18; // [rsp+30h] [rbp-48h]
  __m128i v19; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  NavigationLevel = LegacyViewWrapper::NavigationLevelHelper::GetNavigationLevel(a1, a2, (unsigned int)a2);
  Visibility = LegacyViewWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)a1);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_DWORD *)a1 = v6;
  *(__m128i *)v17 = _mm_load_si128((const __m128i *)&_xmm);
  v19 = _mm_load_si128((const __m128i *)&_xmm);
  v18 = si128;
  v7 = v17[2 * v6 + 1];
  v9 = LegacyViewWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)a1);
  if ( (int)v8 > v7 )
  {
    if ( *(_DWORD *)(a1 + 4) <= (int)v8 )
    {
      if ( !*(_QWORD *)(a1 + 8) )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            lambda_63e109ddfa3fdb40cea66c225163b09f_::_lambda_invoker_cdecl_,
                            (PVOID)a1,
                            0LL);
        *(_QWORD *)(a1 + 8) = ThreadpoolTimer;
        if ( !ThreadpoolTimer )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x80,
            (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\legacyviewwrapper.navigationlevelhelper.cpp",
            (const char *)0x8007000ELL);
LABEL_5:
          *(_DWORD *)(a1 + 4) = v7;
          goto LABEL_6;
        }
      }
      DebounceDurationInMilliseconds = LegacyViewWrapper::NavigationLevelHelper::GetDebounceDurationInMilliseconds((LegacyViewWrapper::NavigationLevelHelper *)a1);
      ThreadpoolHelpers::SetRelativeThreadpoolTimerInMilliseconds(
        *(ThreadpoolHelpers **)(a1 + 8),
        (struct _TP_TIMER *)DebounceDurationInMilliseconds,
        v15,
        v16,
        v17[0]);
    }
  }
  else if ( (int)v8 < v7 && *(_DWORD *)(a1 + 4) <= v7 )
  {
    v11 = *(_TP_TIMER **)(a1 + 8);
    if ( v11 && IsThreadpoolTimerSet(v11) )
      SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 8), 0LL, 0, 0);
    goto LABEL_5;
  }
LABEL_6:
  if ( Visibility != v9 )
    LegacyViewWrapper::SendVisibilityToWindow(a1 - 408, v9);
  result = LegacyViewWrapper::NavigationLevelHelper::GetNavigationLevel(a1, v8, v10);
  if ( (_DWORD)result != NavigationLevel )
  {
    if ( *(_DWORD *)(a1 - 284) )
      return ViewWrapperBase::NavigateInternal(a1 - 400, (unsigned int)result);
  }
  return result;
}
