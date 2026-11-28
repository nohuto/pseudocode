/*
 * XREFs of sub_1804C4514 @ 0x1804C4514
 * Callers:
 *     sub_1804C3F68 @ 0x1804C3F68 (sub_1804C3F68.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C4514(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_1806581D8;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806987A0;
  *v2 = off_180698818;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)a1 = &off_1806988B0;
  *v2 = off_180698818;
  *(_QWORD *)(a1 + 48) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  InitializeSRWLock((PSRWLOCK)(a1 + 64));
  *(_QWORD *)(a1 + 80) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_BYTE *)(a1 + 104) = 0;
  return result;
}
