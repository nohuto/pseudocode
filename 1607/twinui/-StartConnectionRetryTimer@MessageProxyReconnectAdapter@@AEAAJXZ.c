/*
 * XREFs of ?StartConnectionRetryTimer@MessageProxyReconnectAdapter@@AEAAJXZ @ 0x1805A5768
 * Callers:
 *     ?OnDisconnected@MessageProxyReconnectAdapter@@UEAAJPEAUIMessageProxy@@@Z @ 0x1805A5470 (-OnDisconnected@MessageProxyReconnectAdapter@@UEAAJPEAUIMessageProxy@@@Z.c)
 *     ?RuntimeClassInitialize@MessageProxyReconnectAdapter@@QEAAJAEBU_GUID@@PEBGPEAUIMessageProxyReconnectAdapterOwner@@@Z @ 0x1805A5644 (-RuntimeClassInitialize@MessageProxyReconnectAdapter@@QEAAJAEBU_GUID@@PEBGPEAUIMessageProxyRecon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MessageProxyReconnectAdapter::StartConnectionRetryTimer(MessageProxyReconnectAdapter *this)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  __int64 result; // rax
  int v5; // ecx

  if ( *((_QWORD *)this + 8) )
    MEMORY[0] = 304;
  v2 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
    MEMORY[0] = 305;
  *((_DWORD *)this + 10) = 0;
  v3 = *((_QWORD *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  result = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), MessageProxyReconnectAdapter *, _QWORD *))(*(_QWORD *)v3 + 120LL))(
             v3,
             MessageProxyReconnectAdapter::s_AttemptPullProxy,
             this,
             v2);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 32LL))(*v2, 10000000LL, 10000000LL);
    if ( (int)result >= 0 )
      return result;
    v5 = 316;
  }
  else
  {
    v5 = 312;
  }
  if ( (_DWORD)result == -2147024882 )
    MEMORY[0] = v5;
  MEMORY[0] = v5;
  return result;
}
