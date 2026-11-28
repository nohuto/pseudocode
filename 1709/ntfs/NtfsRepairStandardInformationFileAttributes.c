/*
 * XREFs of NtfsRepairStandardInformationFileAttributes @ 0x1C01EE5B8
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairStandardInformationFileAttributes(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 Src,
        _DWORD *a7)
{
  __int64 v9; // r10
  unsigned int v10; // edi
  __int64 v11; // rbx
  char result; // al
  __int64 v13; // rcx
  unsigned int v14; // [rsp+58h] [rbp-20h]

  if ( *(_QWORD *)(a5 + 48) )
    v9 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v9 = *(unsigned int *)(a2 + 8);
  v10 = a4 - (_DWORD)a3;
  v14 = *(unsigned __int16 *)(a4 + 20) + 32;
  v11 = v14;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL),
            *(void **)(a5 + 16),
            7,
            &Src,
            4,
            7,
            (__int64 *)(v14 + a4),
            4,
            v9 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v14,
            *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL));
  result = (unsigned __int8)memmove((char *)a3 + v10 + v11, &Src, 4uLL);
  v13 = (__int64)a7;
  if ( a7 )
  {
    *a7 |= 4u;
    *(_DWORD *)(v13 + 4) |= 3u;
    *(_DWORD *)(v13 + 8) |= 0x8000u;
    *(_DWORD *)(v13 + 12) |= 1u;
    *(_QWORD *)(v13 + 96) |= 0x10uLL;
    return NtfsRepairLogAddMsg(v13, 25004, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return result;
}
