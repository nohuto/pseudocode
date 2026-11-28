/*
 * XREFs of TcpSetAllNcContextParameters @ 0x1C007D550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetAllNcContextParameters(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( *(_DWORD *)(a1 + 48) == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 16 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( *(_DWORD *)(a1 + 40) >= 0x2C8u )
        {
          v2 = *(_QWORD *)(a1 + 32);
          if ( v2 )
          {
            v3 = 0LL;
            v1 = *(_QWORD *)(a1 + 16);
            return NetioNcmNotificationChannelContextRequest(v1, v2, v3);
          }
        }
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
      return 3221225485LL;
    if ( *(_DWORD *)(a1 + 24) == 16 )
    {
      v1 = *(_QWORD *)(a1 + 16);
      if ( v1 )
      {
        v2 = 0LL;
        v3 = 1LL;
        return NetioNcmNotificationChannelContextRequest(v1, v2, v3);
      }
    }
  }
  return 3221225507LL;
}
