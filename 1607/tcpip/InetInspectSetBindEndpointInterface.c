/*
 * XREFs of InetInspectSetBindEndpointInterface @ 0x1C0118AD0
 * Callers:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x1C0145A44 (WfpAlepSetBindIfListOnEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

__int64 __fastcall InetInspectSetBindEndpointInterface(int a1, __int64 a2, __int16 a3, unsigned int a4)
{
  __int64 v4; // r14
  int v7; // edi
  int v8; // edi
  int v9; // ebx
  __int64 (__fastcall **v10)(); // rdi
  TraceLoggingHProvider v11; // rcx
  unsigned __int16 v12; // dx
  __int64 (__fastcall *v13)(); // rax
  TraceLoggingHProvider v14; // rcx
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  _QWORD v18[10]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int32 v19; // [rsp+B0h] [rbp+30h] BYREF
  int v20; // [rsp+B8h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+C8h] [rbp+48h] BYREF

  v21 = a4;
  v4 = *(_QWORD *)(a2 + 8);
  memset(v18, 0, sizeof(v18));
  v20 = 0;
  v19 = 0;
  v7 = a1 - 1;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 )
    {
      if ( v8 != 1 )
        return (unsigned int)-1073741811;
      v10 = RawTlProviderEndpointDispatch;
    }
    else
    {
      v10 = UdpTlProviderEndpointDispatch;
    }
  }
  else
  {
    v10 = (__int64 (__fastcall **)())&TcpTlProviderEndpointDispatch;
  }
  v18[5] = 4LL;
  LODWORD(v18[2]) = 1;
  v18[4] = &v20;
  LODWORD(v18[3]) = 28;
  if ( a3 == 2 )
    HIDWORD(v18[2]) = 0;
  else
    HIDWORD(v18[2]) = 41;
  v18[0] = RawNlClientAddInterface;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))v10[1])(v4, v18);
  if ( v9 >= 0 )
  {
    v13 = v10[1];
    v20 = 1;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))v13)(v4, v18);
    if ( v9 >= 0 )
    {
      memset(v18, 0, sizeof(v18));
      v18[5] = 4LL;
      v18[4] = &v21;
      LODWORD(v18[2]) = 1;
      LODWORD(v18[3]) = 29;
      if ( a3 == 2 )
        HIDWORD(v18[2]) = 0;
      else
        HIDWORD(v18[2]) = 41;
      v18[0] = RawNlClientAddInterface;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))v10[1])(v4, v18);
      if ( v9 >= 0 )
      {
        memset(v18, 0, sizeof(v18));
        v16 = v21;
        if ( a3 == 2 )
          v16 = _byteswap_ulong(v21);
        v19 = v16;
        v18[4] = &v19;
        v18[5] = 4LL;
        LODWORD(v18[2]) = 1;
        LODWORD(v18[3]) = 31;
        if ( a3 == 2 )
          HIDWORD(v18[2]) = 0;
        else
          HIDWORD(v18[2]) = 41;
        v18[0] = RawNlClientAddInterface;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))v10[1])(v4, v18);
        if ( v9 >= 0 )
          return (unsigned int)v9;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v15 = 17LL;
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          return (unsigned int)v9;
        }
        v15 = 16LL;
      }
      WPP_SF_Dd(*((_QWORD *)v14 + 3), v15, &WPP_2e907b75f5323dccf4388bc0aea44859_Traceguids, v21, v9);
      return (unsigned int)v9;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v12 = 15;
      goto LABEL_16;
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v12 = 14;
LABEL_16:
      WPP_SF_d(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_2e907b75f5323dccf4388bc0aea44859_Traceguids, v9);
    }
  }
  return (unsigned int)v9;
}
