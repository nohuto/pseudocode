/*
 * XREFs of ?GetNextNotification@CPerWindowNotificationQueue@@UEAAJPEAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1802A91C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerWindowNotificationQueue::GetNextNotification(
        CPerWindowNotificationQueue *this,
        IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *pData)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  AcquireSRWLockExclusive((PSRWLOCK)&this->gap30);
  v4 = -2147316575;
  if ( *(_QWORD *)&this->gap18 )
  {
    v5 = *(_QWORD *)&this->gap10;
    v4 = 0;
    *(_OWORD *)&pData->notificationType = *(_OWORD *)v5;
    *(_QWORD *)&pData->rcIHMPos.bottom = *(_QWORD *)(v5 + 16);
  }
  if ( v4 < 0 )
    goto LABEL_10;
  v6 = *(_QWORD *)&this->gap18;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
      memmove(*(void **)&this->gap10, (const void *)(*(_QWORD *)&this->gap10 + 24LL), 24 * v7);
    --*(_QWORD *)&this->gap18;
    v4 = 0;
  }
  else
  {
    v4 = -2147316575;
  }
  HIDWORD(this->_rgQueuedNotifications._celem) = pData->notificationType;
  if ( v4 < 0 )
LABEL_10:
    LOBYTE(this->_rgQueuedNotifications._celem) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap30);
  return (unsigned int)v4;
}
