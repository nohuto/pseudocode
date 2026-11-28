/*
 * XREFs of IppReassembleEcnField @ 0x1C01763F8
 * Callers:
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C0176734 (WPP_SF_DDDD.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  int v1; // r9d
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 176);
  if ( (v1 & 8) != 0 )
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
        (*(_DWORD *)(a1 + 176) >> 2) & 1,
        (*(_DWORD *)(a1 + 176) >> 1) & 1,
        *(_DWORD *)(a1 + 176) & 1);
    }
  }
  else if ( (*(_DWORD *)(a1 + 176) & 6) == 6 || (v1 & 6) != 0 && (v1 & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_DDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_94f31d992c6538612baab1bd87d30ffa_Traceguids,
        (*(_DWORD *)(a1 + 176) >> 3) & 1,
        (*(_DWORD *)(a1 + 176) >> 2) & 1,
        (*(_DWORD *)(a1 + 176) >> 1) & 1,
        *(_DWORD *)(a1 + 176) & 1);
    }
  }
  else if ( (*(_DWORD *)(a1 + 176) & 0xF) != 1 )
  {
    if ( (*(_DWORD *)(a1 + 176) & 0xF) == 2 )
      return 1LL;
    result = 2LL;
    if ( (*(_DWORD *)(a1 + 176) & 0xF) == 4 )
      return result;
    if ( (*(_DWORD *)(a1 + 176) & 0xF) == 8 )
      return 3LL;
  }
  return 0LL;
}
