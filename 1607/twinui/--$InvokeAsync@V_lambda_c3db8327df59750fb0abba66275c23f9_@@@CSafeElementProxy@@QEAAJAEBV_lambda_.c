/*
 * XREFs of ??$InvokeAsync@V_lambda_c3db8327df59750fb0abba66275c23f9_@@@CSafeElementProxy@@QEAAJAEBV_lambda_c3db8327df59750fb0abba66275c23f9_@@PEAX@Z @ 0x1804F6850
 * Callers:
 *     ?Invoke@?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd839df75_@@$00@Details@WRL@Microsoft@@UEAAJK@Z @ 0x1804F8000 (-Invoke@-$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_dfb13f2cd41cf0429e8a6fccd8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804CA394 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_c3db8327df59750fb0abba66275c23f9_>(
        __int64 a1,
        int *a2,
        struct HDCONTEXT__ *a3)
{
  int inited; // edi
  _QWORD *v6; // rax
  CSafeElementProxy *v7; // rcx
  _QWORD *v8; // rbx
  int v9; // eax
  __int64 v10; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+30h] [rbp-18h]
  _QWORD *v15; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      *v6 = &CSafeElementProxy::InvokeHelper<_lambda_c3db8327df59750fb0abba66275c23f9_>::`vftable';
      v9 = *a2;
      v8[3] = 0LL;
      *((_DWORD *)v8 + 2) = v9;
      v8[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &v16);
      if ( inited >= 0 )
      {
        memset_0(v12, 0, 0x20uLL);
        v10 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = v10;
        v12[0] = 32;
        v12[1] = 33793;
        v15 = v8;
        inited = DUserPostEvent(v12, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 8LL))(v8, 1LL);
        DeleteHandle(v16);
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
