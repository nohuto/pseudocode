/*
 * XREFs of InetMapIcmpTypeCodeToStatusAf @ 0x1C00B9538
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetMapIcmpTypeCodeToStatusAf(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  __int64 result; // rax
  int v5; // r8d

  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( a2 != 3 )
    {
      if ( a2 != 11 )
        return 3221226045LL;
      result = 3221266450LL;
      if ( a3 )
        return 3221226045LL;
      return result;
    }
    if ( a3 )
    {
      v3 = a3 - 1;
      if ( !v3 )
        return 3221226045LL;
      v5 = v3 - 1;
      if ( v5 )
        goto LABEL_7;
      return 3221226046LL;
    }
    return 3221226044LL;
  }
  if ( a2 != 1 )
  {
    if ( a2 != 4 )
    {
      if ( a2 != 3 || a3 )
        return 3221226045LL;
      return 3221266450LL;
    }
    if ( a3 != 1 )
      return 3221226045LL;
    return 3221226046LL;
  }
  if ( !a3 )
    return 3221226044LL;
  v5 = a3 - 3;
  if ( !v5 )
    return 3221226045LL;
LABEL_7:
  if ( v5 != 1 )
    return 3221226045LL;
  return 3221226047LL;
}
