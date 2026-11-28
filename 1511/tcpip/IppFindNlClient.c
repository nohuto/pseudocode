/*
 * XREFs of IppFindNlClient @ 0x1C0062F78
 * Callers:
 *     Icmpv4pHandleError @ 0x1C0061958 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00B5898 (Icmpv6pHandleError.c)
 * Callees:
 *     IppIsUdpEspPacket @ 0x1C00B5E1C (IppIsUdpEspPacket.c)
 */

__int64 __fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, __int64 (__fastcall ***a4)())
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 (__fastcall **v8)(); // rdx
  int v9; // ett

  v4 = a2;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (result = IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)), (_BYTE)result) )
  {
    v8 = IpUdpEspDemux;
  }
  else
  {
    result = v4 << 6;
    v8 = (__int64 (__fastcall **)())((v4 << 6) + a1 + 496);
  }
  if ( *v8 )
  {
LABEL_8:
    *a4 = v8;
  }
  else
  {
    while ( 1 )
    {
      result = *((unsigned int *)v8 + 11);
      if ( (result & 1) != 0 )
        break;
      v9 = *((_DWORD *)v8 + 11);
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)v8 + 11, result + 2, result);
      if ( v9 == (_DWORD)result )
        goto LABEL_8;
    }
    *a4 = 0LL;
  }
  return result;
}
