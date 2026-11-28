/*
 * XREFs of NtfsSendLogEvent @ 0x1C01917F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C01086FC (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendLogEvent(__int64 a1, int a2, int a3)
{
  USHORT Length; // cx
  unsigned __int32 v6; // ebx
  _BYTE v7[4]; // [rsp+38h] [rbp-39h] BYREF
  _WORD v8[2]; // [rsp+3Ch] [rbp-35h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-21h] BYREF
  PWCH UserData; // [rsp+68h] [rbp-9h] BYREF
  int v12; // [rsp+70h] [rbp-1h]
  int v13; // [rsp+74h] [rbp+3h]
  _WORD *v14; // [rsp+78h] [rbp+7h]
  __int64 v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  int v17; // [rsp+90h] [rbp+1Fh]
  int v18; // [rsp+94h] [rbp+23h]
  _WORD *v19; // [rsp+98h] [rbp+27h]
  __int64 v20; // [rsp+A0h] [rbp+2Fh]
  int *v21; // [rsp+A8h] [rbp+37h]
  __int64 v22; // [rsp+B0h] [rbp+3Fh]
  int v23; // [rsp+E8h] [rbp+77h] BYREF

  v23 = a3;
  v8[0] = 0;
  if ( a2 != 1 || (Microsoft_Windows_NtfsEnableBits & 8) == 0 )
    return 3221225480LL;
  EventDescriptor = (EVENT_DESCRIPTOR)NTFS_LOG_FLUSH_FAILED;
  EventDescriptor.Level = 3;
  NtfsRepairGetVolumeId(0LL, a1, 0, (__int64)&DestinationString, v7);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  UserData = DestinationString.Buffer;
  v12 = Length;
  v14 = v8;
  v16 = *(_QWORD *)(a1 + 7840);
  v17 = *(unsigned __int16 *)(a1 + 7832);
  v19 = v8;
  v21 = &v23;
  v13 = 0;
  v15 = 2LL;
  v18 = 0;
  v20 = 2LL;
  v22 = 4LL;
  v6 = EtwWrite(Microsoft_Windows_NtfsHandle, &EventDescriptor, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( v7[0] )
    RtlFreeUnicodeString(&DestinationString);
  return v6;
}
