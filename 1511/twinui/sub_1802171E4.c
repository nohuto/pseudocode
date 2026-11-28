/*
 * XREFs of sub_1802171E4 @ 0x1802171E4
 * Callers:
 *     sub_180216E5C @ 0x180216E5C (sub_180216E5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802171E4(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806623D8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_180662478;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *(_QWORD *)(a1 + 64) = -1LL;
  *(_QWORD *)(a1 + 72) = -1LL;
  result = a1;
  *(_BYTE *)(a1 + 80) = 0;
  return result;
}
