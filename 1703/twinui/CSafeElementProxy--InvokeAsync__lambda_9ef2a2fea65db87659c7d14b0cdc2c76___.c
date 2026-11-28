/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___ @ 0x1804ED0C0
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804ED6B0 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803E28A0 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___(
        const PermissionsController::_BackgroundLoader::__l2::<lambda_9ef2a2fea65db87659c7d14b0cdc2c76> *func,
        __int128 *a2,
        HDCONTEXT__ *a3)
{
  signed int inited; // ebx
  CSafeElementProxy *v6; // rcx
  char *v7; // rdi
  __int128 v8; // xmm0
  HGADGET__ *this; // rax
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-38h] BYREF
  HDCONTEXT__ *hCtx; // [rsp+70h] [rbp+18h] BYREF

  hCtx = a3;
  AcquireSRWLockShared((PSRWLOCK)&func[2].__this);
  inited = func[1].__this == 0LL ? 0x80004005 : 0;
  if ( func[1].__this )
  {
    v7 = (char *)operator new(0x28uLL, &std::nothrow);
    if ( v7 )
    {
      *(_QWORD *)v7 = CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::_vftable_;
      v8 = *a2;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 3) = func;
      *(_OWORD *)(v7 + 8) = v8;
      _InterlockedIncrement(&func[2].fFullTrust);
    }
    else
    {
      v7 = 0LL;
    }
    inited = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &hCtx);
      if ( inited >= 0 )
      {
        memset_0(&msg, 0, sizeof(msg));
        this = (HGADGET__ *)func[1].__this;
        msg.nMsgFlags = 0;
        msg.hgadMsg = this;
        msg.cbSize = 32;
        msg.nMsg = 33793;
        msg.pInvokeHelper = (ISafeElementProxyInvokeHelper *)v7;
        inited = DUserPostEvent(&msg, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(hCtx);
      }
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)&func[2].__this);
  return (unsigned int)inited;
}
