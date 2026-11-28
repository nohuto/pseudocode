/*
 * XREFs of Ipv4DetachPnpEventClient @ 0x1C016EA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4DetachPnpEventClient(_QWORD *a1)
{
  __int64 v1; // rdx

  v1 = a1[4];
  a1[2] = a1[3];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 20368)) != 1 )
    return 259LL;
  *(_QWORD *)(v1 + 20360) = 0LL;
  return 0LL;
}
