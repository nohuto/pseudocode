/*
 * XREFs of sub_18039151C @ 0x18039151C
 * Callers:
 *     sub_18039234C @ 0x18039234C (sub_18039234C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18039151C(__int64 a1)
{
  __int64 v1; // rsi
  DWORD CurrentThreadId; // eax
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18067CE58;
  *(_QWORD *)(a1 + 8) = off_18067CEC0;
  *(_QWORD *)(a1 + 16) = off_18067CEE0;
  *(_QWORD *)(a1 + 24) = off_18067CF20;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18067CF40;
  *(_QWORD *)(a1 + 8) = off_18067CFA8;
  *(_QWORD *)(a1 + 16) = off_18067CFC8;
  *(_QWORD *)(a1 + 24) = off_18067D008;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 80) = CurrentThreadId;
  result = a1;
  *(_BYTE *)(a1 + 84) = 0;
  return result;
}
