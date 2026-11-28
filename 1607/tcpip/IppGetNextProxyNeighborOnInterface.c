/*
 * XREFs of IppGetNextProxyNeighborOnInterface @ 0x1C016B030
 * Callers:
 *     IppGetFirstProxyNeighbor @ 0x1C016AF08 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C016AF80 (IppGetNextProxyNeighbor.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall IppGetNextProxyNeighborOnInterface(__int64 a1, const void *a2, _QWORD *a3, _BYTE *a4)
{
  _QWORD *v4; // r13
  _QWORD *v9; // rbx
  unsigned __int16 v10; // bp
  _QWORD *v11; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 576);
  v9 = 0LL;
  v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  v11 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      if ( (!a2 || memcmp(v11 + 3, a2, v10) > 0) && (!v9 || memcmp(v11 + 3, v9 + 3, v10) < 0) )
        v9 = v11;
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != v4 );
    if ( v9 )
    {
      *a3 = *(_QWORD *)(a1 + 16);
      memmove(a3 + 1, v9 + 3, v10);
      if ( a4 )
        *a4 = *((_BYTE *)v9 + 16);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(NewIrql);
  return v9 == 0LL ? 0xC0000225 : 0;
}
