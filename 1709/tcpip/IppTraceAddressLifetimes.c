/*
 * XREFs of IppTraceAddressLifetimes @ 0x1C0018FB4
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00059FC (IppCommitSetAllLocalAddressParameters.c)
 *     IppRefreshAddressLifetimes @ 0x1C0016278 (IppRefreshAddressLifetimes.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 * Callees:
 *     McTemplateK0qsqqbqqqqqqqq @ 0x1C0175E08 (McTemplateK0qsqqbqqqqqqqq.c)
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

  result = (unsigned int)dword_1C01F6F34;
  if ( (dword_1C01F6F34 & 2) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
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
      LOBYTE(v14) = 0;
      v11 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      result = *(_QWORD *)(a2 + 16);
      v13 = *(int **)result;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(v9 + 404) & 2) != 0) )
    {
      return McTemplateK0qsqqbqqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
  }
  return result;
}
