/*
 * XREFs of NtfsPerformVerify @ 0x1C020CCE0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsPerformVerify(__int64 a1, _IRP *a2)
{
  BOOLEAN v4; // cl
  __int64 v5; // rdx
  __int64 v6; // r14
  __int64 v7; // r8
  _DEVICE_OBJECT *v8; // rbp
  NTSTATUS result; // eax
  unsigned __int32 v10; // ebx
  char v11; // al
  NTSTATUS v12; // eax
  char v13; // al
  NTSTATUS v14; // eax

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 576LL);
  v8 = *(_DEVICE_OBJECT **)(v7 + 16);
  if ( !*(_BYTE *)(a1 + 24) && !*(_WORD *)(v6 + 88) )
    v4 = *(_QWORD *)(v6 + 64) == 0LL;
  result = IoVerifyVolume(*(PDEVICE_OBJECT *)(v7 + 16), v4);
  v10 = result;
  if ( !*(_BYTE *)(a1 + 24) && !*(_QWORD *)(v6 + 64) && (!result || result == -1073741806) )
  {
    v11 = NtfsStatusDebugFlags;
    *((_QWORD *)a2 + 7) = 1LL;
    *(_DWORD *)(a1 + 16) = 260;
    if ( v11 )
      NtfsStatusTraceAndDebugInternal(a1, 0x104u, 2299362LL);
    v12 = FsRtlNormalizeNtstatus(260, -1073741823);
    ExRaiseStatus(v12);
  }
  if ( result < 0 )
  {
    if ( (unsigned int)(result + 1073741662) <= 1
      || (unsigned int)(result + 1073741806) <= 2
      || result == -2147483626
      || result == -1073741643 )
    {
      IoSetHardErrorOrVerifyDevice(a2, v8);
    }
    v13 = NtfsStatusDebugFlags;
    *(_DWORD *)(a1 + 16) = v10;
    if ( v13 )
      NtfsStatusTraceAndDebugInternal(a1, v10, 2299378LL);
    v14 = FsRtlNormalizeNtstatus(v10, -1073741823);
    ExRaiseStatus(v14);
  }
  return result;
}
