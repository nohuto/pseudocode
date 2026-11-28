/*
 * XREFs of NtfsRemoveUsnReservation @ 0x1C01FF80C
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 */

_QWORD *__fastcall NtfsRemoveUsnReservation(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *result; // rax

  v3 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(a2, v3, 1);
    v3 = (__int64)result;
    if ( !result )
      break;
    if ( *((_DWORD *)result + 60) == 128 )
    {
      if ( result[67] )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 736LL));
        *(_QWORD *)(*(_QWORD *)(a2 + 88) + 320LL) -= (__int64)(*(_QWORD *)(v3 + 536)
                                                             + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 88) + 480LL);
        *(_QWORD *)(v3 + 536) = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 736LL));
      }
    }
  }
  return result;
}
