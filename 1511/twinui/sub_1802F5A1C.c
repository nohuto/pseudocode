/*
 * XREFs of sub_1802F5A1C @ 0x1802F5A1C
 * Callers:
 *     sub_1802F5994 @ 0x1802F5994 (sub_1802F5994.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F5A1C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14

  v3 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_180657FF8;
  *(_QWORD *)a1 = &off_180672300;
  *(_QWORD *)(a1 + 8) = off_180672348;
  *(_QWORD *)(a1 + 16) = off_180672248;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)(a1 + 32) = a2;
  *(_QWORD *)a1 = &off_180672298;
  *(_QWORD *)(a1 + 8) = off_1806722E0;
  *(_QWORD *)(a1 + 16) = off_180672270;
  *(_QWORD *)(a1 + 40) = a3;
  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 60));
  *(_DWORD *)(a1 + 48) = GetCurrentThreadId();
  return a1;
}
