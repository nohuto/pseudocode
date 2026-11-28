/*
 * XREFs of InetQueryPortReservation @ 0x1C0196904
 * Callers:
 *     InetGetAllPortReservationParameters @ 0x1C0196780 (InetGetAllPortReservationParameters.c)
 * Callees:
 *     FindExclusion @ 0x1C00BF810 (FindExclusion.c)
 */

bool __fastcall InetQueryPortReservation(PERESOURCE Resource, int a2, _WORD *a3, unsigned int *a4)
{
  __int64 *Exclusion; // rax
  __int64 *v9; // rdi
  struct _KPROCESS *v10; // rcx
  unsigned int ProcessId; // eax

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  Exclusion = FindExclusion((__int64 *)Resource[1].ExclusiveWaiters, a2);
  v9 = Exclusion;
  if ( Exclusion && (Exclusion[2] & 2) != 0 )
  {
    if ( a3 )
    {
      *a3 = __ROR2__(*((_WORD *)Exclusion + 4), 8);
      a3[1] = *((_WORD *)Exclusion + 5) - *((_WORD *)Exclusion + 4);
    }
    if ( a4 )
    {
      v10 = (struct _KPROCESS *)Exclusion[4];
      if ( v10 )
        ProcessId = (unsigned int)PsGetProcessId(v10);
      else
        ProcessId = 0;
      *a4 = ProcessId;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v9 != 0LL;
}
