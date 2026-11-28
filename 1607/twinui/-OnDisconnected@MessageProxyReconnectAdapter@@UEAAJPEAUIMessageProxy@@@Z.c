/*
 * XREFs of ?OnDisconnected@MessageProxyReconnectAdapter@@UEAAJPEAUIMessageProxy@@@Z @ 0x1805A5470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMessageProxy@@@?$ComPtr@UIMessageProxy@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMessageProxy@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805A4F64 (--$As@UIMessageProxy@@@-$ComPtr@UIMessageProxy@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIMe.c)
 *     ?StartConnectionRetryTimer@MessageProxyReconnectAdapter@@AEAAJXZ @ 0x1805A5768 (-StartConnectionRetryTimer@MessageProxyReconnectAdapter@@AEAAJXZ.c)
 */

__int64 __fastcall MessageProxyReconnectAdapter::OnDisconnected(unsigned __int64 this, struct IMessageProxy *a2)
{
  __int64 *v2; // rdi
  int started; // ebx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = (__int64 *)(this + 56);
  started = Microsoft::WRL::ComPtr<IMessageProxy>::As<IMessageProxy>((_QWORD *)(this + 56), &v10);
  if ( started >= 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 64LL))(
                v10,
                this & ((unsigned __int128)-(__int128)(this - 8) >> 64));
    if ( started >= 0 )
    {
      v7 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      started = MessageProxyReconnectAdapter::StartConnectionRetryTimer((MessageProxyReconnectAdapter *)(this - 8));
      if ( started >= 0 )
      {
        started = (*(__int64 (__fastcall **)(_QWORD, struct IMessageProxy *))(**(_QWORD **)(this + 40) + 40LL))(
                    *(_QWORD *)(this + 40),
                    a2);
        if ( started >= 0 )
          goto LABEL_14;
        v6 = 137;
      }
      else
      {
        v6 = 135;
      }
    }
    else
    {
      v6 = 132;
    }
  }
  else
  {
    v6 = 130;
  }
  if ( started == -2147024882 )
    MEMORY[0] = v6;
  MEMORY[0] = v6;
LABEL_14:
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)started;
}
