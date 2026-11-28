/*
 * XREFs of sub_180367C80 @ 0x180367C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036A990 @ 0x18036A990 (sub_18036A990.c)
 */

__int64 __fastcall sub_180367C80(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int32 v3; // ebx

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 196));
  v3 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
  if ( v3 == 2 )
    sub_18036A990(a1);
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return v3;
}
