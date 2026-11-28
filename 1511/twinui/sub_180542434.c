/*
 * XREFs of sub_180542434 @ 0x180542434
 * Callers:
 *     sub_180542060 @ 0x180542060 (sub_180542060.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180542434(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  sub_1800968B0((_QWORD *)(a1 + 24));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_18069F7A8;
  *(_QWORD *)(a1 + 8) = off_18069F7F8;
  *(_QWORD *)(a1 + 16) = off_18069F7D0;
  *v1 = off_18069F910;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_18069F838;
  *(_QWORD *)(a1 + 8) = off_18069F818;
  *(_QWORD *)(a1 + 16) = off_18069F860;
  *v1 = off_18069F910;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
