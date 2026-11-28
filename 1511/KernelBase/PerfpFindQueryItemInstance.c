/*
 * XREFs of PerfpFindQueryItemInstance @ 0x180075558
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180075208 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180073B70 (PerfpDereferenceInstance.c)
 *     PerfpNextInstance @ 0x1800755BC (PerfpNextInstance.c)
 *     PerfpLookupInstance @ 0x1800BEC78 (PerfpLookupInstance.c)
 */

_RTL_SRWLOCK *__fastcall PerfpFindQueryItemInstance(__int64 a1)
{
  _RTL_SRWLOCK *i; // rcx
  _RTL_SRWLOCK *Instance; // rax
  _RTL_SRWLOCK *v4; // rbx
  _RTL_SRWLOCK *v6; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (_RTL_SRWLOCK *)PerfpLookupInstance(*(PRTL_SRWLOCK *)(a1 + 16));
    v4 = v6;
    if ( v6 )
    {
      RtlAcquireSRWLockShared(v6 + 3);
      if ( ((__int64)v4[4].Ptr & 1) == 0 )
        return v4;
      RtlReleaseSRWLockShared(v4 + 3);
      PerfpDereferenceInstance((__int64 *)v4);
    }
  }
  else
  {
    for ( i = *(_RTL_SRWLOCK **)(a1 + 16); ; i = *(_RTL_SRWLOCK **)(a1 + 16) )
    {
      Instance = (_RTL_SRWLOCK *)PerfpNextInstance(i);
      v4 = Instance;
      if ( !Instance )
        break;
      RtlAcquireSRWLockShared(Instance + 3);
      if ( ((__int64)v4[4].Ptr & 1) == 0 )
        return v4;
      RtlReleaseSRWLockShared(v4 + 3);
    }
  }
  return 0LL;
}
