/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1C01EE6E0
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F1E34 (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000E5AC (RemoveReferenceSharedSecurityUnsafe.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 Src,
        _DWORD *a7)
{
  __int64 v10; // rbp
  char v11; // cl
  __int64 v12; // r10
  __int64 v13; // rdx
  unsigned int v14; // edi
  DWORD v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rcx
  LARGE_INTEGER v19; // [rsp+20h] [rbp-68h]

  LODWORD(Src) = 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL);
  if ( *(_QWORD *)(a5 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = a4 - (_DWORD)a3;
  v15 = *(_DWORD *)(v13 + a4 + 52);
  v16 = (unsigned int)(v13 + 52);
  v17 = (unsigned int)v16;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v10 + 48),
            *(void **)(a5 + 16),
            7,
            &Src,
            4,
            7,
            (__int64 *)(v16 + a4),
            4,
            v12 << v11,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v16,
            *(_DWORD *)(v10 + 352));
  memmove((char *)a3 + v14 + v17, &Src, 4uLL);
  if ( *(_QWORD *)(a2 + 192) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 728));
    RemoveReferenceSharedSecurityUnsafe((_DWORD **)(a2 + 192));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 728));
  }
  *(_DWORD *)(a2 + 256) = 0;
  if ( (_DWORD)Src )
  {
    *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId((_DWORD *)a1, v10, Src);
    *(_DWORD *)(a2 + 256) = Src;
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
    v19.LowPart = v15;
    NtfsRepairLogAddMsg(v18, 25011, L"%I64x%x", *(_QWORD *)(a2 + 8), v19.QuadPart);
  }
}
