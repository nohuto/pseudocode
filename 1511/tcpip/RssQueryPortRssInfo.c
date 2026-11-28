/*
 * XREFs of RssQueryPortRssInfo @ 0x1C01DE3A0
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qqqq @ 0x1C0127550 (Template_qqqq.c)
 *     Template_q @ 0x1C014A3B8 (Template_q.c)
 *     Template_qqq @ 0x1C014A410 (Template_qqq.c)
 */

__int64 __fastcall RssQueryPortRssInfo(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // r14d
  int v11; // edx
  int v12; // [rsp+20h] [rbp-40h]
  int v13; // [rsp+28h] [rbp-38h]
  int v14; // [rsp+30h] [rbp-30h]
  int v15; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  v15 = 20;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_DWORD *)(a5 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int *))(RssControl + 8))(
         a1,
         a2,
         7LL,
         66051LL,
         a5,
         &v15);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( *(_BYTE *)a5 == 0x88 )
    {
      v11 = dword_1C01B8064;
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x200000) != 0 )
      {
        *(_QWORD *)&v16.Data1 = &unk_1C01BA364;
        *(_QWORD *)v16.Data4 = 0LL;
        v14 = *(_DWORD *)(a5 + 12);
        v13 = *(_DWORD *)(a5 + 8);
        v12 = *(_DWORD *)(a5 + 4);
        *(_DWORD *)v16.Data4 = a3;
        Template_qqqq(v8, &RSS_PORT_CAPABILITIES, &v16, a3, v12, v13, v14);
        v11 = dword_1C01B8064;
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
      if ( v11 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
      {
        *(_QWORD *)&v16.Data1 = &unk_1C01BA364;
        *(_QWORD *)v16.Data4 = a3;
        Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_NOT_SUPPORTED, &v16, a3);
      }
    }
    else if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
    {
      *(_QWORD *)v16.Data4 = a3;
      *(_QWORD *)&v16.Data1 = &unk_1C01BA364;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v16, a3, 6, 187);
    }
    return 3221225659LL;
  }
  if ( v7 == -1073741637 )
  {
    if ( !a4 && dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x80000) != 0 )
    {
      *(_QWORD *)&v16.Data1 = &unk_1C01BA364;
      *(_QWORD *)v16.Data4 = a3;
      Template_q(Microsoft_Windows_TCPIPHandle, &RSS_PORT_NOT_SUPPORTED, &v16, a3);
    }
  }
  else if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x100000) != 0 )
  {
    *(_QWORD *)v16.Data4 = a3;
    *(_QWORD *)&v16.Data1 = &unk_1C01BA364;
    Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v16, a3, 6, v7);
  }
  return v9;
}
