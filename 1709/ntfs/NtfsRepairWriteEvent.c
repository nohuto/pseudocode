/*
 * XREFs of NtfsRepairWriteEvent @ 0x1C01EEBFC
 * Callers:
 *     NtfsRepairWriteEventWithLimit @ 0x1C01EECF4 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteEtwEvent @ 0x1C01F2B18 (NtfsWriteEtwEvent.c)
 */

__int64 __fastcall NtfsRepairWriteEvent(
        unsigned __int16 *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5)
{
  int v7; // edx
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int16 v12; // [rsp+20h] [rbp-21h] BYREF
  __int16 v13; // [rsp+24h] [rbp-1Dh] BYREF
  __int16 *v14; // [rsp+30h] [rbp-11h] BYREF
  int v15; // [rsp+38h] [rbp-9h]
  int v16; // [rsp+3Ch] [rbp-5h]
  __int64 v17; // [rsp+40h] [rbp-1h]
  int v18; // [rsp+48h] [rbp+7h]
  int v19; // [rsp+4Ch] [rbp+Bh]
  const WCHAR *v20; // [rsp+50h] [rbp+Fh]
  int v21; // [rsp+58h] [rbp+17h]
  int v22; // [rsp+5Ch] [rbp+1Bh]
  __int16 *v23; // [rsp+60h] [rbp+1Fh]
  int v24; // [rsp+68h] [rbp+27h]
  int v25; // [rsp+6Ch] [rbp+2Bh]
  __int64 v26; // [rsp+70h] [rbp+2Fh]
  int v27; // [rsp+78h] [rbp+37h]
  int v28; // [rsp+7Ch] [rbp+3Bh]

  if ( !a4 || (v7 = a5) == 0 )
  {
    a4 = &word_1C005C864;
    v7 = 2;
  }
  v8 = *a1;
  v16 = 0;
  v19 = 0;
  v22 = 0;
  v25 = 0;
  v28 = 0;
  v12 = (unsigned __int16)v8 >> 1;
  v14 = &v12;
  v17 = *((_QWORD *)a1 + 1);
  v18 = v8;
  v23 = &v13;
  v15 = 2;
  v20 = a4;
  v21 = v7;
  v13 = 152;
  v24 = 2;
  v26 = a3;
  v27 = 152;
  _InterlockedIncrement((_DWORD *)&xmmword_1C0083840 + 2);
  v9 = NtfsWriteEtwEvent(a2, 5u, (PEVENT_DATA_DESCRIPTOR)&v14);
  v10 = v9;
  if ( (_BYTE)NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 3028927LL);
  return v10;
}
