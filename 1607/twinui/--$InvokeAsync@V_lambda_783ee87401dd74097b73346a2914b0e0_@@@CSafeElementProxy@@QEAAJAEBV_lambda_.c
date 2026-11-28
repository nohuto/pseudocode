/*
 * XREFs of ??$InvokeAsync@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@QEAAJAEBV_lambda_783ee87401dd74097b73346a2914b0e0_@@PEAX@Z @ 0x18058F1F4
 * Callers:
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator() @ 0x18058F400 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804CA394 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_783ee87401dd74097b73346a2914b0e0_>(
        __int64 a1,
        __int128 *a2,
        struct HDCONTEXT__ *a3)
{
  int inited; // edi
  CSafeElementProxy *v6; // rcx
  char *v7; // rbx
  __int128 v8; // xmm0
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  char *v14; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *(_QWORD *)v7 = &CSafeElementProxy::InvokeHelper<_lambda_783ee87401dd74097b73346a2914b0e0_>::`vftable';
      v8 = *a2;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 3) = a1;
      *(_OWORD *)(v7 + 8) = v8;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v15);
      if ( inited >= 0 )
      {
        memset_0(v11, 0, 0x20uLL);
        v9 = *(_QWORD *)(a1 + 24);
        v13 = 0;
        v12 = v9;
        v11[0] = 32;
        v11[1] = 33793;
        v14 = v7;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(v15);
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
