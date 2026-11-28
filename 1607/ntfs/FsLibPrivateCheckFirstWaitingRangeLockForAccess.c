/*
 * XREFs of FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0001490
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00013C4 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRange @ 0x1C001F3B4 (FsLibLockRange.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibPrivateCheckFirstWaitingRangeLockForAccess(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  char v4; // cl
  __int64 *v5; // r9
  __int64 v7; // rdx
  __int64 v8; // rax

  v2 = *(_QWORD *)(a1 + 24);
  v4 = 1;
  v5 = *(__int64 **)(v2 + 40);
  if ( (v5[2] & 1) != 0 || (a2[2] & 1) != 0 )
  {
    v7 = *v5;
    v8 = *a2;
    if ( *a2 <= *v5 )
    {
      if ( v7 < a2[3] )
        return 0;
      if ( v8 < v7 )
        return v4;
    }
    if ( v8 >= v5[3] )
      return v4;
    return 0;
  }
  return v4;
}
