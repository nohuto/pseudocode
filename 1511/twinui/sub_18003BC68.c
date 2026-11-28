/*
 * XREFs of sub_18003BC68 @ 0x18003BC68
 * Callers:
 *     sub_18003B418 @ 0x18003B418 (sub_18003B418.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003BC68(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805FCD80;
  *(_DWORD *)(a1 + 36) = 1;
  *(_QWORD *)(a1 + 8) = off_1805FCD38;
  *(_QWORD *)(a1 + 16) = off_1805FCD10;
  *(_QWORD *)(a1 + 24) = off_1805FCCE0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805FCCA0;
  *(_QWORD *)(a1 + 8) = off_1805FCC58;
  *(_QWORD *)(a1 + 16) = off_1805FCC30;
  *(_QWORD *)(a1 + 24) = off_1805FCC00;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  return result;
}
