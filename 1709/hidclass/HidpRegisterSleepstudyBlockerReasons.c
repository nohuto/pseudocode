/*
 * XREFs of HidpRegisterSleepstudyBlockerReasons @ 0x1C0012E78
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C0012D60 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x1C0013140 (HidpUnregisterSleepstudyBlockerReasons.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReasons(__int64 a1, __int64 *a2)
{
  int PdoFriendlyName; // eax
  int v5; // edx
  unsigned int v6; // edi
  int v7; // r9d
  int v8; // eax
  __int64 v10; // [rsp+28h] [rbp-D8h]
  char v11; // [rsp+30h] [rbp-D0h]
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  char *v15; // [rsp+68h] [rbp-98h]
  __int128 v16; // [rsp+70h] [rbp-90h] BYREF
  __int128 v17; // [rsp+80h] [rbp-80h] BYREF
  char v18; // [rsp+90h] [rbp-70h] BYREF

  v14 = 0x2000000;
  v15 = &v18;
  SleepstudyHelper_GenerateGuid(0LL, a1, &v17);
  PdoFriendlyName = SleepstudyHelper_GetPdoFriendlyName(a1, &v14);
  v6 = PdoFriendlyName;
  if ( PdoFriendlyName < 0 )
  {
    v7 = 91;
    v11 = PdoFriendlyName;
    v10 = *a2;
LABEL_14:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(a2[75], v5, 11, v7, (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids, v10, v11);
    HidpUnregisterSleepstudyBlockerReasons(a2);
    return v6;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 336, &v16);
  v12 = v16;
  v13 = v17;
  v8 = HidpRegisterSleepstudyBlockerReason(
         &v13,
         (__int64)&v14,
         &v12,
         (__int64)L"Collection Not Started",
         (__int64)(a2 + 234));
  v6 = v8;
  if ( v8 < 0 )
  {
    v7 = 92;
LABEL_13:
    v11 = v8;
    v10 = *a2;
    goto LABEL_14;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 672, &v16);
  v13 = v16;
  v12 = v17;
  v8 = HidpRegisterSleepstudyBlockerReason(&v12, (__int64)&v14, &v13, (__int64)L"Hardware IO", (__int64)(a2 + 235));
  v6 = v8;
  if ( v8 < 0 )
  {
    v7 = 93;
    goto LABEL_13;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1008, &v16);
  v13 = v16;
  v12 = v17;
  v8 = HidpRegisterSleepstudyBlockerReason(&v12, (__int64)&v14, &v13, (__int64)L"Software IO", (__int64)(a2 + 236));
  v6 = v8;
  if ( v8 < 0 )
  {
    v7 = 94;
    goto LABEL_13;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1344, &v16);
  v13 = v16;
  v12 = v17;
  v8 = HidpRegisterSleepstudyBlockerReason(
         &v12,
         (__int64)&v14,
         &v13,
         (__int64)L"Internal Error: Po Callback Pending",
         (__int64)(a2 + 237));
  v6 = v8;
  if ( v8 < 0 )
  {
    v7 = 95;
    goto LABEL_13;
  }
  SleepstudyHelper_GenerateGuid(7LL, a1 + 1680, &v16);
  v13 = v16;
  v12 = v17;
  v8 = HidpRegisterSleepstudyBlockerReason(&v12, (__int64)&v14, &v13, (__int64)L"EPM Disabled", (__int64)(a2 + 238));
  v6 = v8;
  if ( v8 < 0 )
  {
    v7 = 96;
    goto LABEL_13;
  }
  return v6;
}
