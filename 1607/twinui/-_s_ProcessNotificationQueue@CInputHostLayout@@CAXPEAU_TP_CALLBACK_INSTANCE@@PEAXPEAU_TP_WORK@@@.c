/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1803DA4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18019AF00 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x18019AF24 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1803D9AC0 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 */

void __fastcall CInputHostLayout::_s_ProcessNotificationQueue(PTP_CALLBACK_INSTANCE a1, volatile int *a2, PTP_WORK a3)
{
  CInputHostLayout *v4; // [rsp+48h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach((__int64 *)&v4, a2);
    CInputHostLayout::_ProcessNextNotification((RTL_SRWLOCK *)v4);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&v4);
    CoUninitialize();
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((volatile int **)&v4);
  }
}
