/*
 * XREFs of IppSendErrorListForDiscardReason @ 0x1C002A78C
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IppFlushDropQueue @ 0x1C00B7C74 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 *     IppReceiveEsp @ 0x1C01649D8 (IppReceiveEsp.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorListForDiscardReason(char a1, int *a2, _QWORD *a3, int a4, int a5)
{
  char v5; // di
  _QWORD *v6; // r14
  int v7; // esi
  __int64 result; // rax
  char v10; // bl

  v5 = 11;
  v6 = a3;
  v7 = (int)a2;
  if ( a4 > 11 )
  {
    result = 128LL;
    a4 -= 128;
    if ( a4 )
    {
      if ( !--a4 )
      {
        result = (__int64)&Ipv4Global;
        if ( a2 != &Ipv4Global )
        {
          v5 = 1;
          v10 = 3;
          goto LABEL_8;
        }
        v10 = 1;
        goto LABEL_16;
      }
      if ( --a4 != 128 )
        return result;
      result = (__int64)&Ipv4Global;
      if ( a2 == &Ipv4Global )
      {
        v10 = 4;
        goto LABEL_16;
      }
      v5 = 2;
    }
    else
    {
      result = (__int64)&Ipv4Global;
      if ( a2 != &Ipv4Global )
      {
LABEL_40:
        v10 = 0;
        goto LABEL_16;
      }
    }
    v10 = 0;
    goto LABEL_8;
  }
  if ( a4 == 11 )
  {
    result = (__int64)&Ipv4Global;
    if ( a2 != &Ipv4Global )
    {
      v5 = 1;
      goto LABEL_7;
    }
    v10 = 13;
    goto LABEL_16;
  }
  a4 -= 3;
  if ( !a4 )
  {
    result = (__int64)&Ipv4Global;
    if ( a2 != &Ipv4Global )
    {
      v5 = 4;
      v10 = 1;
      goto LABEL_8;
    }
    v10 = 2;
    goto LABEL_16;
  }
  if ( --a4 )
  {
    if ( !--a4 )
    {
      result = (__int64)&Ipv4Global;
      v10 = 0;
      if ( a2 == &Ipv4Global )
        v5 = 12;
      else
        v5 = 4;
      goto LABEL_8;
    }
    v10 = 2;
    a4 -= 2;
    if ( a4 )
    {
      if ( a4 != 1 )
        return result;
      result = (__int64)&Ipv4Global;
      if ( a2 != &Ipv4Global )
        goto LABEL_24;
      goto LABEL_40;
    }
    result = (__int64)&Ipv4Global;
    v10 = 0;
    if ( a2 != &Ipv4Global )
    {
LABEL_24:
      v5 = 1;
      goto LABEL_8;
    }
LABEL_16:
    v5 = 3;
    goto LABEL_8;
  }
  result = (__int64)&Ipv4Global;
  if ( a2 == &Ipv4Global )
  {
    v5 = 3;
LABEL_7:
    v10 = v5;
    goto LABEL_8;
  }
  v5 = 1;
  v10 = 4;
LABEL_8:
  if ( a3 )
  {
    do
    {
      LOBYTE(a4) = v5;
      result = IppSendError(a1, v7, (_DWORD)v6, a4, v10, a5, 0);
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
  }
  return result;
}
