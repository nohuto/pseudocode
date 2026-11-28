/*
 * XREFs of RssQueryPortRssInfo @ 0x1C02033F4
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     Template_q @ 0x1C0134274 (Template_q.c)
 *     Template_qqq @ 0x1C01552CC (Template_qqq.c)
 */

__int64 __fastcall RssQueryPortRssInfo(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // edx
  int v11; // [rsp+20h] [rbp-40h]
  int v12; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+30h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-20h] BYREF
  GUID v15; // [rsp+48h] [rbp-18h] BYREF

  v14 = 20;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_DWORD *)(a5 + 16) = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int *))(RssControl + 8))(
         a1,
         a2,
         7LL,
         66051LL,
         a5,
         &v14);
  if ( v8 < 0 )
  {
    if ( v8 == -1073741637 )
    {
      if ( !a4 && dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
      {
        *(_QWORD *)&v15.Data1 = &unk_1C01E0664;
        *(_QWORD *)v15.Data4 = a3;
        Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_NOT_SUPPORTED, &v15, a3);
      }
    }
    else if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
    {
      *(_QWORD *)v15.Data4 = a3;
      *(_QWORD *)&v15.Data1 = &unk_1C01E0664;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v15, a3, 6, v8);
    }
    return (unsigned int)v8;
  }
  else
  {
    if ( *(_BYTE *)a5 == 0x88 )
    {
      v9 = dword_1C01DE0A4;
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
      {
        *(_QWORD *)&v15.Data1 = &unk_1C01E0664;
        *(_QWORD *)v15.Data4 = 0LL;
        v13 = *(_DWORD *)(a5 + 12);
        v12 = *(_DWORD *)(a5 + 8);
        v11 = *(_DWORD *)(a5 + 4);
        *(_DWORD *)v15.Data4 = a3;
        Template_qqqq(v7, &RSS_PORT_CAPABILITIES, &v15, a3, v11, v12, v13);
        v9 = dword_1C01DE0A4;
      }
      if ( (*(_DWORD *)(a5 + 4) & 0x700) != 0 && (*(_DWORD *)(a5 + 4) & 1) != 0 )
      {
        if ( !RssPagesLocked )
        {
          RssPageLockHandle = MmLockPagableDataSection(RssRunLoadDistribution);
          RssPagesLocked = 1;
        }
        return 0LL;
      }
      if ( a4 )
        return 0LL;
      if ( v9 == 1 && (dword_1C01E4FD4 & 0x80000) != 0 )
      {
        *(_QWORD *)&v15.Data1 = &unk_1C01E0664;
        *(_QWORD *)v15.Data4 = a3;
        Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_NOT_SUPPORTED, &v15, a3);
      }
    }
    else if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
    {
      *(_QWORD *)v15.Data4 = a3;
      *(_QWORD *)&v15.Data1 = &unk_1C01E0664;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v15, a3, 6, 187);
    }
    return 3221225659LL;
  }
}
