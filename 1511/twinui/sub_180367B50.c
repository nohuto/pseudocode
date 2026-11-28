/*
 * XREFs of sub_180367B50 @ 0x180367B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180367B50(__int64 a1)
{
  __int64 v2; // rsi
  unsigned __int32 v3; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(a1 + 8));
  v3 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  if ( v3 == 2 )
    AcquireSRWLockShared((PSRWLOCK)(*(_QWORD *)(a1 + 8) + 120LL));
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  return v3;
}
