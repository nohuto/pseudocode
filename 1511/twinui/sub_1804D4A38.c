/*
 * XREFs of sub_1804D4A38 @ 0x1804D4A38
 * Callers:
 *     sub_1804D4650 @ 0x1804D4650 (sub_1804D4650.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D4A38(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  __int64 v5; // r15

  v2 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v5 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18069A0D0;
  *v2 = off_18069A108;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = &off_18069A2D0;
  *v2 = off_18069A108;
  InitializeSRWLock((PSRWLOCK)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
  return a1;
}
