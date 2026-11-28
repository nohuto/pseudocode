/*
 * XREFs of NtfsRepairLogExpandMsgs @ 0x1C01ED3AC
 * Callers:
 *     NtfsRepairPrepareEventLogData @ 0x1C01EDFCC (NtfsRepairPrepareEventLogData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGetMsg @ 0x1C01ED890 (NtfsRepairLogGetMsg.c)
 */

__int64 __fastcall NtfsRepairLogExpandMsgs(_DWORD *a1, unsigned int a2, wchar_t *a3, _DWORD *a4)
{
  wchar_t *v5; // r12
  char v7; // r13
  __int64 v9; // rax
  int v10; // edi
  int Msg; // ebx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-E8h]
  __int64 v14; // [rsp+28h] [rbp-E0h]
  wchar_t *v15; // [rsp+30h] [rbp-D8h]
  PULONG v16; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+40h] [rbp-C8h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  char v19; // [rsp+50h] [rbp-B8h]
  ULONG v20; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  wchar_t *v23; // [rsp+70h] [rbp-98h]
  int v24[2]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *v25; // [rsp+80h] [rbp-88h]
  _DWORD *v26; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER SystemTime; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A0h] [rbp-68h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+B8h] [rbp-50h] BYREF

  v5 = a3;
  v25 = a1;
  v23 = a3;
  v26 = a4;
  *(_QWORD *)v24 = 0LL;
  v7 = 0;
  v19 = 1;
  *a4 = 0;
  if ( a2 < 0x1800 )
    return 2147483653LL;
  v9 = (__int64)&a3[(unsigned __int64)(a2 - 4096) >> 1];
  v22 = v9;
  v10 = a2 - 5120;
  while ( 2 )
  {
    v21 = v10;
    while ( 1 )
    {
      do
      {
        LOBYTE(a3) = v7;
        Msg = NtfsRepairLogGetMsg((int)a1, (int)v24, (int)a3, (int)a4, v9, v10, v5, &v20);
        v9 = v22;
      }
      while ( Msg == 279 );
      if ( Msg >= 0 )
        goto LABEL_28;
      if ( Msg != -2147483622 || !v19 )
        break;
      v19 = 0;
      v12 = a1[16];
      if ( v12 || a1[17] || a1[18] )
        NtfsRepairLogAddMsg((__int64)a1, 25030, L"!%d", (unsigned int)(v12 + a1[17] + a1[18]));
      SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
      ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      LODWORD(v18) = TimeFields.Milliseconds;
      LODWORD(v17) = TimeFields.Second;
      LODWORD(v16) = TimeFields.Minute;
      LODWORD(v15) = TimeFields.Hour;
      LODWORD(v14) = TimeFields.Day;
      LODWORD(v13) = TimeFields.Month;
      NtfsRepairLogAddMsg(
        (__int64)a1,
        25009,
        L"!%04d%02d%02d%02d%02d%02d%03d",
        (unsigned int)TimeFields.Year,
        v13,
        v14,
        v15,
        v16,
        v17,
        v18);
LABEL_14:
      v9 = v22;
    }
    if ( Msg == -2147483643 )
    {
      if ( !v7 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C0083830 + 2);
        v10 += 1024;
        v7 = 1;
        continue;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C0083830 + 3);
    }
    else if ( Msg != -2147483622 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0083840);
    }
    break;
  }
  if ( Msg == -2147483643 && v20 )
  {
LABEL_28:
    v20 -= 2;
    v10 -= v20;
    v21 = v10;
    v5 = (wchar_t *)((char *)v5 + v20);
    v23 = v5;
    *a4 += v20;
    goto LABEL_14;
  }
  if ( *a4 )
    *a4 += 2;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Msg, 3027850LL);
  return (unsigned int)Msg;
}
