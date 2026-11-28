/*
 * XREFs of NtfsMultipleAsync @ 0x1C00084C0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 * Callees:
 *     NtfsPreProcessIo @ 0x1C001A4C8 (NtfsPreProcessIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

int __fastcall NtfsMultipleAsync(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 (__fastcall *v8)(); // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int i; // edi
  __int64 v13; // r8
  PVOID Context; // r9
  __int64 v15; // rdx
  _QWORD Parameter[5]; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_QWORD *)(a6 + 8) == a4 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v8 = NtfsMasterIrpSyncCompletionRoutine;
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
      v8 = NtfsMasterIrpAsyncCompletionRoutine;
    }
    v9 = *(_QWORD *)(a1 + 168);
    v10 = *(_QWORD *)(a4 + 184);
    *(_QWORD *)(v10 - 16) = v8;
    *(_QWORD *)(v10 - 8) = v9;
    *(_BYTE *)(v10 - 69) = 0;
    *(_BYTE *)(v10 - 69) = 64;
    *(_BYTE *)(v10 - 69) = -64;
    *(_BYTE *)(v10 - 69) = -32;
    v11 = a5;
  }
  else
  {
    v11 = a5;
    LODWORD(v9) = NtfsPreProcessIo(a1, a4, a5);
  }
  for ( i = 0; i < v11; ++i )
  {
    v13 = *(_QWORD *)(a6 + 16LL * i + 8);
    Context = NtfsReserveStackStorage;
    v15 = *(_QWORD *)(v13 + 184);
    if ( *(_BYTE *)(v15 - 72) == 4
      && (*(_DWORD *)(a3[22] + 24LL) & 0x40000) != 0
      && a3 != MmBadPointer
      && (*(_DWORD *)(a3[21] + 4LL) & 0x100) == 0 )
    {
      *(_BYTE *)(v15 - 70) |= 0x20u;
    }
    Parameter[0] = a2;
    Parameter[1] = v13;
    LODWORD(v9) = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  }
  return v9;
}
