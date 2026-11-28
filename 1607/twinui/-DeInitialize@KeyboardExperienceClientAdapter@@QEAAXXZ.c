/*
 * XREFs of ?DeInitialize@KeyboardExperienceClientAdapter@@QEAAXXZ @ 0x18041C018
 * Callers:
 *     ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z @ 0x18041B130 (-ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?_DismissView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z @ 0x18041B740 (-_DismissView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Dispose@MessageProxyReconnectAdapter@@QEAAJXZ @ 0x1805A52E0 (-Dispose@MessageProxyReconnectAdapter@@QEAAJXZ.c)
 */

void __fastcall KeyboardExperienceClientAdapter::DeInitialize(KeyboardExperienceClientAdapter *this)
{
  __int64 *v2; // rcx
  MessageProxyReconnectAdapter *v3; // rcx

  v2 = (__int64 *)((char *)this + 16);
  if ( *v2 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  v3 = (MessageProxyReconnectAdapter *)*((_QWORD *)this + 3);
  if ( v3 )
    MessageProxyReconnectAdapter::Dispose(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
