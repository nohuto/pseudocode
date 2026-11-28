/*
 * XREFs of NtfsAddAllocationForNonResidentWrite @ 0x1C001F6B4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 */

__int64 __fastcall NtfsAddAllocationForNonResidentWrite(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v9; // r9
  int v10; // ecx
  char v11; // r8
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 result; // rax
  int v15; // r8d
  __int64 v16; // rbx

  if ( *(__int16 *)(a3 + 444) >= 0 || (v9 = a5 & -*(_DWORD *)(a3 + 436), v9 <= *(_QWORD *)(a3 + 40)) )
    v9 = *(_QWORD *)(a3 + 24);
  if ( (*(_DWORD *)(a3 + 184) & 0x80000) != 0 )
  {
    v15 = *(_DWORD *)(a3 + 436);
    if ( a5 - *(_QWORD *)(a3 + 40) > (unsigned int)(2 * v15) )
      v9 = a5 & -v15;
  }
  else
  {
    v10 = *(_DWORD *)(a3 + 436);
    v11 = 0;
    if ( v10 )
    {
      v12 = -v10 & (a6 + v10 - 1);
      goto LABEL_6;
    }
  }
  v12 = a6;
  v11 = 1;
LABEL_6:
  v13 = v12 - v9;
  result = NtfsAddAllocation(
             a1,
             (v13 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 472LL),
             v11,
             a4);
  _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
  if ( (*(_WORD *)(a3 + 444) & 0x8000) != 0 && v13 < 0x40000 )
  {
    result = *(_QWORD *)(a3 + 176);
    v16 = v13 << 8;
    if ( *(_QWORD *)(result + 7792) - *(_QWORD *)(a3 + 24) > v16 )
      return NtfsAddSparseAllocation(a1, v16);
  }
  return result;
}
