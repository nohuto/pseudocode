/*
 * XREFs of IpNlpFilterIndicationBySessionInformation @ 0x1C00748C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C015B104 (IN6_IS_ADDR_TEREDO.c)
 */

__int64 __fastcall IpNlpFilterIndicationBySessionInformation(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdi
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v4; // rdx
  int v5; // esi
  __int64 v6; // rcx
  int v7; // edx

  v1 = a1[2];
  v2 = *a1;
  if ( (unsigned int)(*((_DWORD *)v1 + 6) - 3) <= 1 )
  {
    v4 = a1[1];
    if ( v4 )
    {
      if ( *((_QWORD *)v4 + 1) != *((_QWORD *)v1 + 1) )
        return 0LL;
    }
  }
  if ( !v2 )
    return 2LL;
  if ( !a1[1] && *(_QWORD *)v2 )
  {
    v5 = *(_DWORD *)(*((_QWORD *)v1 + 1) + 8LL);
    RtlAcquireReadLockAtDpcLevel(v2 + 28);
    v6 = 0LL;
    v7 = **(_DWORD **)v2;
    if ( !v7 )
    {
LABEL_15:
      _InterlockedDecrement(v2 + 30);
      return 0LL;
    }
    while ( *(_DWORD *)(*(_QWORD *)v2 + 4 * v6 + 4) != v5 )
    {
      v6 = (unsigned int)(v6 + 1);
      if ( (_DWORD)v6 == v7 )
        goto LABEL_15;
    }
    _InterlockedDecrement(v2 + 30);
  }
  if ( *((_BYTE *)v2 + 48) == 10 || !(unsigned __int8)IN6_IS_ADDR_TEREDO(**((_QWORD **)v1 + 2)) )
    return 2LL;
  return 0LL;
}
