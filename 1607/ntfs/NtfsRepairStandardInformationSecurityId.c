/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1C01BF8EC
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01C3004 (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v10; // r14
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // ebx
  __int64 v16; // r15
  _DWORD *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-88h]
  __int64 v20[2]; // [rsp+70h] [rbp-38h] BYREF

  LODWORD(v20[0]) = 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL);
  if ( *(_QWORD *)(a5 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = *(_DWORD *)(v13 + a4 + 52);
  v15 = a4 - (_DWORD)a3;
  LODWORD(v13) = v13 + 52;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v10 + 48),
            *(void **)(a5 + 16),
            7,
            v20,
            4,
            7,
            (__int64 *)(a4 + (unsigned int)v13),
            4,
            v12 << v11,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v13,
            *(_DWORD *)(v10 + 352));
  NtfsRestartChangeValue((__int64)a3, v15, v13, v20, 4u, 0);
  v16 = *(_QWORD *)(a2 + 192);
  a5 = v16;
  *(_DWORD *)(a2 + 248) = 0;
  if ( LODWORD(v20[0]) )
  {
    v17 = NtfsCacheSharedSecurityBySecurityId(a1, v10, v20[0]);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 680));
    *(_QWORD *)(a2 + 192) = v17;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 680));
    *(_DWORD *)(a2 + 248) = v20[0];
  }
  if ( v16 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 680));
    RemoveReferenceSharedSecurityUnsafe((_DWORD **)&a5);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 680));
  }
  v18 = (__int64)a7;
  if ( a7 )
  {
    *a7 |= 0x100u;
    *(_DWORD *)(v18 + 4) |= 3u;
    *(_DWORD *)(v18 + 8) |= 0x800u;
    *(_DWORD *)(v18 + 12) |= 1u;
    *(_QWORD *)(v18 + 88) |= 0x10000000uLL;
    *(_QWORD *)(v18 + 96) |= 0x800000uLL;
    LODWORD(v19) = v14;
    NtfsRepairLogAddMsg(v18, 25011, L"%I64x%x", *(_QWORD *)(a2 + 8), v19);
  }
}
