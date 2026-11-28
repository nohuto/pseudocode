/*
 * XREFs of TcpCreateCompartment @ 0x1C0082980
 * Callers:
 *     <none>
 * Callees:
 *     InetCreatePortPool @ 0x1C00822B8 (InetCreatePortPool.c)
 *     InetInitializeSmartPortRange @ 0x1C0082890 (InetInitializeSmartPortRange.c)
 *     InetWakeFindPortRange @ 0x1C00828D8 (InetWakeFindPortRange.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     InetDeletePortPool @ 0x1C01A0008 (InetDeletePortPool.c)
 *     InetWakeApplyPortRange @ 0x1C01A0EEC (InetWakeApplyPortRange.c)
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
  char *PortPool; // rax
  int v15; // ebx
  PERESOURCE v16; // rcx
  __int16 v18; // [rsp+B0h] [rbp+18h] BYREF

  PoolWithTag = (PERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x6F436354u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741801;
  if ( a2 == 1 )
  {
    v5 = &unk_1C01DE8F0;
    v6 = 20;
    v7 = &unk_1C01DEEA0;
    v8 = 34;
    v9 = &unk_1C01DE820;
    v10 = &unk_1C01DE888;
    v11 = 19;
    v12 = &unk_1C01DEC98;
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
               (__int64)&TcpInetTransport,
               (__int64)TcpPortPoolQueryLocalAddressFunction,
               (__int64)TcpPortPoolQuerySecurityFunction,
               (__int64)TcpPortPoolReferenceFunction,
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_bde0269ec76a3976518d933d568d1a73_Traceguids);
    }
    goto LABEL_11;
  }
  v15 = InetInitializeSmartPortRange((__int64)PortPool);
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
    InetWakeFindPortRange((__int64)v16, &v18);
    NetioNcmStoreRtcPortRange(&v18, 6LL);
  }
  else
  {
    InetWakeApplyPortRange(v16);
  }
  *a1 = PoolWithTag;
  return (unsigned int)v15;
}
