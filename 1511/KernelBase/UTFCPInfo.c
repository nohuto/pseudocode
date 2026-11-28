/*
 * XREFs of UTFCPInfo @ 0x1800AE460
 * Callers:
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     GetCPInfoExW @ 0x18005D080 (GetCPInfoExW.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

__int64 __fastcall UTFCPInfo(int a1, __int64 a2, int a3)
{
  if ( (unsigned int)(a1 - 65000) <= 1 && a2 )
  {
    if ( a1 == 65000 )
    {
      *(_DWORD *)a2 = 5;
    }
    else if ( a1 == 65001 )
    {
      *(_DWORD *)a2 = 4;
    }
    *(_WORD *)(a2 + 4) = 63;
    *(_QWORD *)(a2 + 6) = 0LL;
    *(_DWORD *)(a2 + 14) = 0;
    if ( a3 )
    {
      *(_DWORD *)(a2 + 20) = a1;
      *(_WORD *)(a2 + 18) = -3;
    }
    return 1LL;
  }
  else
  {
    SetLastError_0(0x57u);
    return 0LL;
  }
}
