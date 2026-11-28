/*
 * XREFs of IppTraceAddressLifetimes @ 0x1C0088C48
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C0088BC4 (IppRefreshAddressLifetimes.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     Template_qsqqbqqqqqqqq @ 0x1C015A110 (Template_qsqqbqqqqqqqq.c)
 */

__int64 __fastcall IppTraceAddressLifetimes(char a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // r11d
  int v12; // r8d
  int *v13; // rbx
  int v14; // ecx

  result = (unsigned int)dword_1C01BECB4;
  if ( (dword_1C01BECB4 & 2) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_QWORD *)(*(_QWORD *)v9 + 120LL);
    if ( (int *)v10 == &Ipv4Global )
    {
      result = *(_QWORD *)(a2 + 16);
      v11 = 0;
      v12 = 4;
      v13 = 0LL;
      v14 = **(_DWORD **)result;
    }
    else
    {
      v12 = 6;
      v14 = 0;
      v11 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      result = *(_QWORD *)(a2 + 16);
      v13 = *(int **)result;
    }
    if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v9 + 396) & 2) != 0) )
      return Template_qsqqbqqqqqqqq(
               v14,
               a2,
               v12,
               *(_DWORD *)(v9 + 8),
               *(_QWORD *)(v10 + 8),
               v11,
               v14,
               (__int64)v13,
               v12,
               a1,
               a3,
               a4,
               a5,
               *(_DWORD *)(a2 + 148),
               *(_DWORD *)(a2 + 140),
               *(_DWORD *)(a2 + 144));
  }
  return result;
}
