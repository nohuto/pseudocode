/*
 * XREFs of NtfsRepairAddAttribute @ 0x1C01BBA9C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C1924 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairAddAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  SIZE_T v9; // [rsp+28h] [rbp-30h]

  *(_BYTE *)(a4 + 25) = 1;
  *(_QWORD *)a4 = a3 + *(unsigned __int16 *)(a3 + 20);
  LODWORD(v9) = 0;
  result = NtfsCreateAttributeWithValue(
             a1,
             a2,
             0x80u,
             (UNICODE_STRING *)&NtfsEmptyString,
             0LL,
             v9,
             0,
             0LL,
             1,
             (PVOID *)a4);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 1u;
    *(_DWORD *)(a7 + 4) |= 1u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x80uLL;
    return NtfsRepairLogAddMsg(a7, 25007LL, L"%x%I64x", 128LL, *(_QWORD *)(a2 + 8));
  }
  return result;
}
