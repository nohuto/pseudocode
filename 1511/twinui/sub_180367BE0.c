/*
 * XREFs of sub_180367BE0 @ 0x180367BE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180367BE0(__int64 a1)
{
  RTL_SRWLOCK *v1; // rbp
  __int64 v3; // rsi
  unsigned __int32 v4; // esi

  v1 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(a1 + 8));
  v4 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  if ( v4 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL))(*(_QWORD *)(a1 + 8) + 16LL);
  ReleaseSRWLockExclusive(v1);
  return v4;
}
