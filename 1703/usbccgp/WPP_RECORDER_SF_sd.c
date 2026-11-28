/*
 * XREFs of WPP_RECORDER_SF_sd @ 0x1C000FF50
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_sd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const char *v11; // rdx
  __int64 v12; // rbx
  int v14; // [rsp+20h] [rbp-48h]
  _DWORD v15[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = a6;
  v7 = -1LL;
  v15[0] = -1073741670;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a6 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a6[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = a6;
    if ( !a6 )
      v11 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, const char *, __int64, _DWORD *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
      23LL,
      v11,
      v10,
      v15,
      4LL,
      0LL);
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a6 )
    v6 = "NULL";
  LOWORD(v14) = 23;
  return WppAutoLogTrace(a1, 2LL, 8LL, &WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids, v14, v6, v12, v15);
}
