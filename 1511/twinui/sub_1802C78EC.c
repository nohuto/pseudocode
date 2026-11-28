/*
 * XREFs of sub_1802C78EC @ 0x1802C78EC
 * Callers:
 *     sub_1802C75F0 @ 0x1802C75F0 (sub_1802C75F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C78EC(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_18066E0C0;
  *(_QWORD *)(a1 + 24) = off_18066E098;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18066E220;
  *(_QWORD *)(a1 + 16) = &off_18066E1E0;
  *(_QWORD *)(a1 + 24) = off_18066E1B8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
