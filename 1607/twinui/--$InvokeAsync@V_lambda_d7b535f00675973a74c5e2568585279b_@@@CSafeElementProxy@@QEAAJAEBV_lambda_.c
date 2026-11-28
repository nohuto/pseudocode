/*
 * XREFs of ??$InvokeAsync@V_lambda_d7b535f00675973a74c5e2568585279b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_d7b535f00675973a74c5e2568585279b_@@PEAX@Z @ 0x1804F6970
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@$0A@@Details@WRL@Microsoft@@UEAAJXZ @ 0x1804F7FA0 (-Invoke@-$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac460.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804CA394 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_d7b535f00675973a74c5e2568585279b_>(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  int inited; // edi
  _QWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  _QWORD *v13; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      v5[3] = 0LL;
      *v5 = &CSafeElementProxy::InvokeHelper<_lambda_d7b535f00675973a74c5e2568585279b_>::`vftable';
      v5[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v14);
      if ( inited >= 0 )
      {
        memset_0(v10, 0, 0x20uLL);
        v8 = *(_QWORD *)(a1 + 24);
        v12 = 0;
        v11 = v8;
        v10[0] = 32;
        v10[1] = 33793;
        v13 = v7;
        inited = DUserPostEvent(v10, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 8LL))(v7, 1LL);
        DeleteHandle(v14);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
