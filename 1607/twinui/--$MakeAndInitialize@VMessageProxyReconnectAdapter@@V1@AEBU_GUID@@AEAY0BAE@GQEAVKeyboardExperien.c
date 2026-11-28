/*
 * XREFs of ??$MakeAndInitialize@VMessageProxyReconnectAdapter@@V1@AEBU_GUID@@AEAY0BAE@GQEAVKeyboardExperienceClientAdapter@@@Details@WRL@Microsoft@@YAJPEAPEAVMessageProxyReconnectAdapter@@AEBU_GUID@@AEAY0BAE@G$$QEBQEAVKeyboardExperienceClientAdapter@@@Z @ 0x18041BE44
 * Callers:
 *     ?RuntimeClassInitialize@KeyboardExperienceClientAdapter@@QEAAJXZ @ 0x18041C258 (-RuntimeClassInitialize@KeyboardExperienceClientAdapter@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0MessageProxyReconnectAdapter@@QEAA@XZ @ 0x1805A4FB8 (--0MessageProxyReconnectAdapter@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MessageProxyReconnectAdapter@@QEAAJAEBU_GUID@@PEBGPEAUIMessageProxyReconnectAdapterOwner@@@Z @ 0x1805A5644 (-RuntimeClassInitialize@MessageProxyReconnectAdapter@@QEAAJAEBU_GUID@@PEBGPEAUIMessageProxyRecon.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MessageProxyReconnectAdapter,MessageProxyReconnectAdapter,_GUID const &,unsigned short (&)[260],KeyboardExperienceClientAdapter * const>(
        MessageProxyReconnectAdapter **a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct IMessageProxyReconnectAdapterOwner **a4)
{
  void *v8; // rax
  int v9; // edi
  MessageProxyReconnectAdapter *v10; // rbx
  __int64 v12[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+60h] [rbp+8h] BYREF

  v12[1] = -2LL;
  *a1 = 0LL;
  v12[0] = 0LL;
  v13 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  v12[2] = (__int64)v8;
  if ( v8 )
  {
    v12[3] = (__int64)v8;
    v10 = MessageProxyReconnectAdapter::MessageProxyReconnectAdapter((MessageProxyReconnectAdapter *)v8);
    v12[0] = (__int64)v10;
    v13 = 0LL;
    v9 = MessageProxyReconnectAdapter::RuntimeClassInitialize(v10, a2, a3, *a4);
    if ( v9 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(MessageProxyReconnectAdapter *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return (unsigned int)v9;
}
