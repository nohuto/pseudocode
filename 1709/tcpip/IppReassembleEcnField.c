/*
 * XREFs of IppReassembleEcnField @ 0x1C0181978
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C0181EB8 (WPP_SF_DDDD.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 result; // rax
  int v3; // r9d
  int v4; // r9d
  int v5; // r9d

  v1 = *(_DWORD *)(a1 + 176);
  if ( ((v1 >> 3) & 1) != 0 )
  {
    if ( (v1 & 1) == 0 && (v1 & 6) != 6 )
      return 3LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14LL,
        &WPP_94f31d992c6538612baab1bd87d30ffa_Traceguids,
        (*(_DWORD *)(a1 + 176) >> 3) & 1,
        (v1 >> 2) & 1,
        (v1 >> 1) & 1,
        v1 & 1);
    }
  }
  else if ( (v1 & 6) == 6 || (v1 & 6) != 0 && (v1 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_94f31d992c6538612baab1bd87d30ffa_Traceguids,
        0LL,
        (v1 >> 2) & 1,
        (v1 >> 1) & 1,
        v1 & 1);
    }
  }
  else
  {
    v3 = (v1 & 0xF) - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
        return 1LL;
      result = 2LL;
      v5 = v4 - 2;
      if ( !v5 )
        return result;
      if ( v5 == 4 )
        return 3LL;
    }
  }
  return 0LL;
}
