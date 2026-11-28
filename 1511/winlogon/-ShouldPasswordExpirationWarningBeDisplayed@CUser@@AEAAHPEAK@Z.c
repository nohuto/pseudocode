/*
 * XREFs of ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHPEAK@Z @ 0x1400167BC
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400259E0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::ShouldPasswordExpirationWarningBeDisplayed(CUser *this, unsigned int *a2)
{
  ULONG v5; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF
  ULONG SecondsSince1980; // [rsp+50h] [rbp+18h] BYREF
  ULONG v8; // [rsp+58h] [rbp+20h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, &SecondsSince1980)
    || *((_DWORD *)this + 64) + 14400 > SecondsSince1980 )
  {
    return 0LL;
  }
  if ( RtlTimeToSecondsSince1980((PLARGE_INTEGER)(*((_QWORD *)this + 28) + 48LL), &v8) )
  {
    v5 = v8;
  }
  else
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 28) + 48LL) > *(__int64 *)&SystemTimeAsFileTime )
      return 0LL;
    v5 = 0;
  }
  if ( v5 >= SecondsSince1980 )
    *a2 = (v5 - SecondsSince1980) / 0x15180;
  else
    *a2 = 0;
  return 1LL;
}
