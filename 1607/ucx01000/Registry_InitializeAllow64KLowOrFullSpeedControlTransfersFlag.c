/*
 * XREFs of Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x1C0024490
 * Callers:
 *     DriverEntry @ 0x1C00017E0 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag()
{
  int v0; // ebx
  __int64 v1; // rdx
  int v2; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  v4 = 0;
  v0 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const wchar_t *, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
         WdfDriverGlobals,
         0LL,
         L"vx",
         131097LL,
         0LL,
         &v5);
  if ( v0 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
           WdfDriverGlobals,
           v5,
           L"LN",
           4LL,
           &v4,
           0LL,
           0LL);
    v1 = v5;
    v0 = v2;
  }
  else
  {
    v1 = 0LL;
    v5 = 0LL;
  }
  if ( v0 >= 0 )
    g_Allow64KLowOrFullSpeedControlTransfersFlag = v4 == 1;
  if ( v1 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  return (unsigned int)v0;
}
