/*
 * XREFs of TcpGetAllChimneyStatsParameters @ 0x1C00A2CF0
 * Callers:
 *     <none>
 * Callees:
 *     OlmTcpChimneyGetAllStats @ 0x1C00A2F3C (OlmTcpChimneyGetAllStats.c)
 */

__int64 __fastcall TcpGetAllChimneyStatsParameters(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    v5 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v5;
  }
  if ( *(_DWORD *)(a1 + 24) == 8 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 0x6E )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 56);
      if ( v3 )
      {
        v4 = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 64) = 112;
        return (unsigned int)OlmTcpChimneyGetAllStats(v4, v3);
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
  }
  return 3221225507LL;
}
