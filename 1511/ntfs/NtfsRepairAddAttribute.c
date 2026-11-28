/*
 * XREFs of NtfsRepairAddAttribute @ 0x1C01BD414
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C2FC4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairAddAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  size_t v9; // [rsp+28h] [rbp-30h]

  *(_BYTE *)(a4 + 25) = 1;
  *(_QWORD *)a4 = a3 + *(unsigned __int16 *)(a3 + 20);
  LODWORD(v9) = 0;
  result = NtfsCreateAttributeWithValue(
             a1,
             a2,
             128,
             (UNICODE_STRING *)&NtfsEmptyString,
             0LL,
             v9,
             0,
             0LL,
             1,
             (__int64 *)a4);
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
