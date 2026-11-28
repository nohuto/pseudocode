/*
 * XREFs of NtfsMultipleAsync @ 0x1C000F430
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 * Callees:
 *     NtfsPreProcessIo @ 0x1C0020F4C (NtfsPreProcessIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

int __fastcall NtfsMultipleAsync(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  char v9; // dl
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned int i; // edi
  __int64 v15; // r8
  PVOID Context; // r9
  __int64 v17; // rdx
  _QWORD Parameter[5]; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_QWORD *)(a6 + 8) == a4 )
  {
    v9 = *(_BYTE *)(a1 + 8) & 1;
    if ( !v9 )
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    v10 = NtfsMasterIrpAsyncCompletionRoutine;
    if ( v9 )
      v10 = (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsMasterIrpSyncCompletionRoutine;
    v11 = *(_QWORD *)(a1 + 168);
    v12 = *(_QWORD *)(a4 + 184);
    *(_QWORD *)(v12 - 16) = v10;
    *(_QWORD *)(v12 - 8) = v11;
    *(_BYTE *)(v12 - 69) = 0;
    *(_BYTE *)(v12 - 69) = 64;
    *(_BYTE *)(v12 - 69) = -64;
    *(_BYTE *)(v12 - 69) = -32;
    v13 = a5;
  }
  else
  {
    v13 = a5;
    LODWORD(v11) = NtfsPreProcessIo(a1, a4, a5);
  }
  for ( i = 0; i < v13; ++i )
  {
    v15 = *(_QWORD *)(a6 + 16LL * i + 8);
    Context = NtfsReserveStackStorage;
    v17 = *(_QWORD *)(v15 + 184);
    if ( *(_BYTE *)(v17 - 72) == 4
      && (*(_DWORD *)(a3[22] + 24LL) & 0x40000) != 0
      && a3 != MmBadPointer
      && (*(_DWORD *)(a3[21] + 4LL) & 0x100) == 0 )
    {
      *(_BYTE *)(v17 - 70) |= 0x20u;
    }
    Parameter[0] = a2;
    Parameter[1] = v15;
    LODWORD(v11) = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  }
  return v11;
}
