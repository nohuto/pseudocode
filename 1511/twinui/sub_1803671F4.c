/*
 * XREFs of sub_1803671F4 @ 0x1803671F4
 * Callers:
 *     sub_180366AF0 @ 0x180366AF0 (sub_180366AF0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803671F4(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18067A420;
  *v1 = off_18067AA18;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18067AA60;
  *v1 = off_18067AA18;
  sub_180132484((_QWORD *)(a1 + 48), 8LL, 4, (__int64 (__fastcall *)(_QWORD *))unknown_libname_1);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_BYTE *)(a1 + 157) = 0;
  Context = (PVOID)a1;
  *(_DWORD *)(a1 + 40) = GetCurrentThreadId();
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
  return a1;
}
