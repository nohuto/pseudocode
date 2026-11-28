/*
 * XREFs of CTcpNotifyEvent @ 0x1C0072130
 * Callers:
 *     <none>
 * Callees:
 *     CTcpAckCallback @ 0x1C00721BC (CTcpAckCallback.c)
 *     CTcpSendCallback @ 0x1C0072330 (CTcpSendCallback.c)
 *     CTcpTimeoutCallback @ 0x1C00723D4 (CTcpTimeoutCallback.c)
 *     CTcpDupAckCallback @ 0x1C00AB774 (CTcpDupAckCallback.c)
 *     CTcpSpuriousTimeoutCallback @ 0x1C00BE260 (CTcpSpuriousTimeoutCallback.c)
 *     CTcpEcnEchoCallback @ 0x1C0132DD8 (CTcpEcnEchoCallback.c)
 */

__int64 __fastcall CTcpNotifyEvent(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v11; // edx

  v4 = 0;
  if ( a1 && a3 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 2;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v11 = v8 - 1;
            if ( v11 )
            {
              if ( v11 != 1 )
                return v4;
              return (unsigned int)CTcpSpuriousTimeoutCallback(a1, a3, a4);
            }
            else
            {
              return (unsigned int)CTcpEcnEchoCallback(a1, a3, a4);
            }
          }
          else
          {
            return (unsigned int)CTcpSendCallback(a1, a3);
          }
        }
        else
        {
          return (unsigned int)CTcpDupAckCallback(a1, a3, a4);
        }
      }
      else
      {
        return (unsigned int)CTcpAckCallback(a1, a3, a4);
      }
    }
    else
    {
      return (unsigned int)CTcpTimeoutCallback(a1, a3, a4);
    }
  }
  return 3221225485LL;
}
