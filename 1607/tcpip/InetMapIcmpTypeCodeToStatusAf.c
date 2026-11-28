/*
 * XREFs of InetMapIcmpTypeCodeToStatusAf @ 0x1C00BCBC0
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C0028930 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetMapIcmpTypeCodeToStatusAf(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v4; // r8d
  int v5; // r8d

  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 4 )
      {
        if ( a2 == 3 && !a3 )
          return 3221266450LL;
        return 3221226045LL;
      }
      if ( a3 != 1 )
        return 3221226045LL;
      return 3221226046LL;
    }
    if ( a3 )
    {
      v5 = a3 - 3;
      if ( !v5 )
        return 3221226045LL;
LABEL_10:
      if ( v5 == 1 )
        return 3221226047LL;
      return 3221226045LL;
    }
    return 3221226044LL;
  }
  if ( a2 == 3 )
  {
    if ( a3 )
    {
      v4 = a3 - 1;
      if ( !v4 )
        return 3221226045LL;
      v5 = v4 - 1;
      if ( v5 )
        goto LABEL_10;
      return 3221226046LL;
    }
    return 3221226044LL;
  }
  if ( a2 != 11 )
    return 3221226045LL;
  result = 3221266450LL;
  if ( a3 )
    return 3221226045LL;
  return result;
}
