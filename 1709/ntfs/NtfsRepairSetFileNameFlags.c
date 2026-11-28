/*
 * XREFs of NtfsRepairSetFileNameFlags @ 0x1C01EE44C
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C01EABF4 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairSetFileNameFlags(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 Src)
{
  __int64 v10; // rdx
  __int64 v12; // r10
  void *v13; // r8
  __int64 v14; // r10
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rbx
  char result; // al
  __int64 v19; // rcx
  LARGE_INTEGER v20; // [rsp+20h] [rbp-58h]
  LARGE_INTEGER v21; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER v22; // [rsp+30h] [rbp-48h]

  v10 = *(_QWORD *)(a1 + 64);
  if ( a5[6] )
    v12 = *(unsigned int *)(a5[4] + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = (void *)a5[2];
  v14 = v12 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL);
  v15 = a4 - (_DWORD)a3;
  v16 = (unsigned int)*(unsigned __int16 *)(a4 + 20) + 65;
  v17 = (unsigned int)v16;
  LOBYTE(a5) = *(_BYTE *)(v16 + a4);
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v10 + 48),
            v13,
            7,
            &Src,
            1,
            7,
            (__int64 *)&a5,
            1,
            v14,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v16,
            *(_DWORD *)(v10 + 352));
  result = (unsigned __int8)memmove((char *)a3 + v15 + v17, &Src, 1uLL);
  v19 = (__int64)a6;
  if ( a6 )
  {
    *a6 |= 1u;
    *(_DWORD *)(v19 + 4) |= 3u;
    *(_DWORD *)(v19 + 8) |= 0x80010000;
    *(_DWORD *)(v19 + 12) |= 1u;
    *(_QWORD *)(v19 + 96) |= 0x2000000uLL;
    v22.LowPart = (unsigned __int8)Src;
    v21.LowPart = (unsigned __int8)a5;
    v20.LowPart = *(unsigned __int16 *)(a4 + 14);
    return NtfsRepairLogAddMsg(
             v19,
             26500,
             L"%I64x%x%x%x",
             *(_QWORD *)(a2 + 8),
             v20.QuadPart,
             v21.QuadPart,
             v22.QuadPart);
  }
  return result;
}
