/*
 * XREFs of TcpDeplumbWakePattern @ 0x1C011E6A0
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C0091424 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pqqq @ 0x1C011C720 (Template_pqqq.c)
 */

__int64 __fastcall TcpDeplumbWakePattern(unsigned __int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-138h]
  __int64 v14; // [rsp+28h] [rbp-130h]
  __int64 v15; // [rsp+30h] [rbp-128h]
  unsigned __int128 v16; // [rsp+40h] [rbp-118h] BYREF
  _DWORD v17[56]; // [rsp+50h] [rbp-108h] BYREF

  LOWORD(v17[0]) = 0;
  memset(&v17[1], 0, 0xD4uLL);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = (*(_BYTE *)(a3 + 32) & 4) == 0;
  v17[52] = *a2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  else
  {
    v8 = *(_QWORD *)(a3 + 104);
    v6 = *(_QWORD *)(a3 + 96);
  }
  v9 = InetSetInterfacePropertyAf(v6, v8, 0, 17, 0, (__int64)v17, 216);
  v11 = v9;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v10 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      {
        LODWORD(v15) = v9;
        LODWORD(v14) = *a2;
        LODWORD(v13) = 0;
        v16 = a1;
        Template_pqqq(v10, &TCP_DEPLUMB_WAKE_PATTERN, (const GUID *)&v16, a1, v13, v14, v15);
      }
    }
  }
  return v11;
}
