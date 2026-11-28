/*
 * XREFs of NtfsRepairLogExpandMsgs @ 0x1C01BFD00
 * Callers:
 *     NtfsRepairPrepareEventLogData @ 0x1C01C08F8 (NtfsRepairPrepareEventLogData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGetMsg @ 0x1C01C01D8 (NtfsRepairLogGetMsg.c)
 */

__int64 __fastcall NtfsRepairLogExpandMsgs(_DWORD *a1, unsigned int a2, wchar_t *a3, _DWORD *a4)
{
  wchar_t *v5; // r12
  char v7; // r13
  __int64 v9; // rax
  int v10; // edi
  NTSTATUS Msg; // ebx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-F8h]
  __int64 v14; // [rsp+28h] [rbp-F0h]
  wchar_t *v15; // [rsp+30h] [rbp-E8h]
  PULONG v16; // [rsp+38h] [rbp-E0h]
  __int64 v17; // [rsp+40h] [rbp-D8h]
  __int64 v18; // [rsp+48h] [rbp-D0h]
  __int64 v19; // [rsp+50h] [rbp-C8h]
  ULONG v20; // [rsp+58h] [rbp-C0h] BYREF
  int v21; // [rsp+60h] [rbp-B8h]
  __int64 v22; // [rsp+68h] [rbp-B0h]
  wchar_t *v23; // [rsp+70h] [rbp-A8h]
  int v24[2]; // [rsp+78h] [rbp-A0h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+80h] [rbp-98h] BYREF
  _DWORD *v26; // [rsp+90h] [rbp-88h]
  LARGE_INTEGER SystemTime; // [rsp+A0h] [rbp-78h] BYREF
  _DWORD *v28; // [rsp+A8h] [rbp-70h]
  _TIME_FIELDS TimeFields; // [rsp+C0h] [rbp-58h] BYREF

  v5 = a3;
  v26 = a1;
  v23 = a3;
  v28 = a4;
  *(_QWORD *)v24 = 0LL;
  v7 = 0;
  LOWORD(v19) = 256;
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
        HIDWORD(v19) = Msg;
        v9 = v22;
      }
      while ( Msg == 279 );
      if ( Msg >= 0 )
        goto LABEL_28;
      if ( Msg != -2147483622 || !BYTE1(v19) )
        break;
      BYTE1(v19) = 0;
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
        v18,
        v19);
LABEL_14:
      v9 = v22;
    }
    if ( Msg == -2147483643 )
    {
      if ( !v7 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C0073550 + 2);
        v10 += 1024;
        v7 = 1;
        LOBYTE(v19) = 1;
        continue;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C0073550 + 3);
    }
    else if ( Msg != -2147483622 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0073560);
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
    NtfsStatusTraceAndDebugInternal(0LL, Msg, 3027828);
  return (unsigned int)Msg;
}
