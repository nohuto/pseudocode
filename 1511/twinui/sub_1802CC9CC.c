/*
 * XREFs of sub_1802CC9CC @ 0x1802CC9CC
 * Callers:
 *     sub_1802CC748 @ 0x1802CC748 (sub_1802CC748.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CC9CC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066E6F0;
  *(_QWORD *)(a1 + 8) = off_18066E6B8;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066E7A0;
  *(_QWORD *)(a1 + 8) = off_18066E768;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  return a1;
}
