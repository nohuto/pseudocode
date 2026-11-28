/*
 * XREFs of ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x18020AF2C
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x18020AE3C (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x18020BE48 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x18020C8C0 (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

CRetryTimerRegistration *__fastcall CRetryTimerRegistration::`scalar deleting destructor'(
        CRetryTimerRegistration *this)
{
  _GUID sebDisplayOnId; // [rsp+20h] [rbp-18h] BYREF

  BiPtDisassociateWorkItem(&this->_biWorkItem, 0LL);
  sebDisplayOnId = this->_sebDisplayOnId;
  SebDeleteEvent(&sebDisplayOnId, 0LL);
  sebDisplayOnId = this->_sebInternetOnId;
  SebDeleteEvent(&sebDisplayOnId, 0LL);
  sebDisplayOnId = this->_timerEventId;
  TbDeleteEvent(0LL, &sebDisplayOnId);
  operator delete(this);
  return this;
}
