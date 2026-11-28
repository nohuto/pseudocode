/*
 * XREFs of ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1804C21A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1804C1A90 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __fastcall CSlideshow::s_NotificatonTimerCB(PTP_CALLBACK_INSTANCE a1, CSlideshow *a2, PTP_TIMER a3)
{
  unsigned int v4; // edx
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  LODWORD(v5) = 0;
  v6 = (unsigned __int64)CSlideshowWorker::ReloadFileSourceWorkItem;
  v7 = v5;
  CSlideshow::_QueueWorkItem((__int64)a2, &v6, 0LL, 0);
  CSlideshow::Release(a2, v4);
}
