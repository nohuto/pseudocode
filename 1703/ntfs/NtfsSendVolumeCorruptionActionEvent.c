/*
 * XREFs of NtfsSendVolumeCorruptionActionEvent @ 0x1C011DE38
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0141A54 (NtfsUpdateProjectedCorruptionState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendVolumeCorruptionActionEvent(int a1, __int64 a2)
{
  char v4; // bl
  struct _ERESOURCE *v5; // rsi
  USHORT Length; // ax
  int v7; // edx
  int v8; // ecx
  unsigned __int32 v9; // edi
  char v11; // [rsp+30h] [rbp-B8h] BYREF
  char v12; // [rsp+31h] [rbp-B7h]
  _WORD v13[2]; // [rsp+34h] [rbp-B4h] BYREF
  _DWORD v14[2]; // [rsp+38h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-90h] BYREF
  PWCH UserData; // [rsp+70h] [rbp-78h] BYREF
  int v19; // [rsp+78h] [rbp-70h]
  int v20; // [rsp+7Ch] [rbp-6Ch]
  _WORD *v21; // [rsp+80h] [rbp-68h]
  __int64 v22; // [rsp+88h] [rbp-60h]
  __int64 v23; // [rsp+90h] [rbp-58h]
  int v24; // [rsp+98h] [rbp-50h]
  int v25; // [rsp+9Ch] [rbp-4Ch]
  _WORD *v26; // [rsp+A0h] [rbp-48h]
  __int64 v27; // [rsp+A8h] [rbp-40h]
  _DWORD *v28; // [rsp+B0h] [rbp-38h]
  __int64 v29; // [rsp+B8h] [rbp-30h]

  v16 = a2;
  v13[0] = 0;
  v4 = 0;
  v12 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 1) == 0 )
    return 3221225480LL;
  v5 = (struct _ERESOURCE *)(a2 + 6872);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6872)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
    v12 = 1;
  }
  NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&DestinationString, (__int64)&v11);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  UserData = DestinationString.Buffer;
  v19 = Length;
  v20 = 0;
  v21 = v13;
  v7 = 2;
  v22 = 2LL;
  v8 = *(unsigned __int16 *)(a2 + 7920);
  v23 = *(_QWORD *)(a2 + 7928);
  v24 = v8;
  v25 = 0;
  v26 = v13;
  v27 = 2LL;
  v14[0] = *(_DWORD *)(a2 + 6988);
  v28 = v14;
  v29 = 4LL;
  EventDescriptor = (EVENT_DESCRIPTOR)NTFS_VOLUME_CORRUPTION_ACTION_STATE;
  if ( ((v14[0] - 3) & 0xFFFFFFFB) != 0 && ((v14[0] - 2) & 0xFFFFFFFB) != 0 )
    v7 = (v14[0] != 1) + 3;
  v14[1] = v7;
  EventDescriptor.Level = v7;
  v9 = EtwWrite(Microsoft_Windows_NtfsHandle, &EventDescriptor, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( v11 )
    RtlFreeUnicodeString(&DestinationString);
  if ( v4 )
    ExReleaseResourceLite(v5);
  return v9;
}
