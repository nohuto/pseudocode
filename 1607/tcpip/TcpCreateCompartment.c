/*
 * XREFs of TcpCreateCompartment @ 0x1C008E080
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeFindPortRange @ 0x1C008E1D0 (InetWakeFindPortRange.c)
 *     InetInitializeSmartPortRange @ 0x1C008E270 (InetInitializeSmartPortRange.c)
 *     InetCreatePortPool @ 0x1C008E2B4 (InetCreatePortPool.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     InetDeletePortPool @ 0x1C0196334 (InetDeletePortPool.c)
 *     InetWakeApplyPortRange @ 0x1C0196F90 (InetWakeApplyPortRange.c)
 */

__int64 __fastcall TcpCreateCompartment(PERESOURCE **a1, int a2)
{
  PERESOURCE *PoolWithTag; // rdi
  void *v5; // rax
  int v6; // ecx
  void *v7; // rdx
  int v8; // r8d
  void *v9; // r9
  void *v10; // r10
  int v11; // r11d
  void *v12; // rbx
  int v13; // ebp
  __int64 PortPool; // rax
  int v15; // ebx
  PERESOURCE v16; // rcx
  char v18; // [rsp+B0h] [rbp+18h] BYREF

  PoolWithTag = (PERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436354u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  if ( a2 == 1 )
  {
    v5 = &unk_1C01C98B0;
    v6 = 20;
    v7 = &unk_1C01C9E60;
    v8 = 34;
    v9 = &unk_1C01C97E0;
    v10 = &unk_1C01C9848;
    v11 = 19;
    v12 = &unk_1C01C9C58;
    v13 = 29;
  }
  else
  {
    v5 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
    v13 = 0;
  }
  PortPool = InetCreatePortPool(
               (unsigned int)&TcpInetTransport,
               (unsigned int)TcpPortPoolQueryLocalAddressFunction,
               (unsigned int)TcpPortPoolQuerySecurityFunction,
               (unsigned int)TcpPortPoolReferenceFunction,
               0LL,
               (__int64)v5,
               v6,
               (__int64)v7,
               v8,
               (__int64)v9,
               (__int64)v10,
               v11,
               (__int64)v12,
               v13,
               -2147479417,
               (__int64)TcpGetPortPoolInCurrentCompartment);
  *PoolWithTag = (PERESOURCE)PortPool;
  if ( !PortPool )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_bde0269ec76a3976518d933d568d1a73_Traceguids);
    }
    goto LABEL_11;
  }
  v15 = InetInitializeSmartPortRange(PortPool);
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_bde0269ec76a3976518d933d568d1a73_Traceguids,
        (unsigned int)v15);
    }
    InetDeletePortPool(*PoolWithTag);
LABEL_11:
    ExFreePoolWithTag(PoolWithTag, 0x6F436354u);
    return (unsigned int)-1073741801;
  }
  v16 = *PoolWithTag;
  if ( a2 == 1 )
  {
    InetWakeFindPortRange(v16, &v18);
    NetioNcmStoreRtcPortRange(&v18, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(v16);
  }
  *a1 = PoolWithTag;
  return (unsigned int)v15;
}
