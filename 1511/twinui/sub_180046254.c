/*
 * XREFs of sub_180046254 @ 0x180046254
 * Callers:
 *     sub_1800126A0 @ 0x1800126A0 (sub_1800126A0.c)
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_180046254(RTL_SRWLOCK **a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v4; // rbp
  RTL_SRWLOCK *v5; // r14
  DWORD LastError; // ebx

  if ( a1 != a2 )
  {
    v4 = *a1;
    v5 = *a2;
    if ( *a1 )
    {
      LastError = GetLastError();
      ReleaseSRWLockShared(v4);
      SetLastError(LastError);
    }
    *a1 = v5;
    *a2 = 0LL;
  }
  return a1;
}
