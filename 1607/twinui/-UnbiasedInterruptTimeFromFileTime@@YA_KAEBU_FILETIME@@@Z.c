/*
 * XREFs of ?UnbiasedInterruptTimeFromFileTime@@YA_KAEBU_FILETIME@@@Z @ 0x180191778
 * Callers:
 *     ?GetLastActivationTimestamp@CWinRTApplicationView@@UEAAJPEA_K@Z @ 0x18005D960 (-GetLastActivationTimestamp@CWinRTApplicationView@@UEAAJPEA_K@Z.c)
 *     ?GetLastActivationTimestamp@CWin32ApplicationView@@UEAAJPEA_K@Z @ 0x18009D4A0 (-GetLastActivationTimestamp@CWin32ApplicationView@@UEAAJPEA_K@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall UnbiasedInterruptTimeFromFileTime(const struct _FILETIME *a1)
{
  unsigned __int64 v1; // rbx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  v1 = (unsigned __int64)*a1;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  if ( !v1 )
    return 0LL;
  if ( *(_QWORD *)&SystemTimeAsFileTime < v1 )
    return UnbiasedTime;
  if ( *(_QWORD *)&SystemTimeAsFileTime - v1 >= UnbiasedTime )
    return 1LL;
  return v1 + UnbiasedTime - *(_QWORD *)&SystemTimeAsFileTime;
}
