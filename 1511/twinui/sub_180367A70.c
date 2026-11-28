/*
 * XREFs of sub_180367A70 @ 0x180367A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180367A70(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int32 v3; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 196));
  v3 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  if ( v3 == 2 )
    AcquireSRWLockShared((PSRWLOCK)(*(_QWORD *)(a1 + 8) + 120LL));
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  return v3;
}
