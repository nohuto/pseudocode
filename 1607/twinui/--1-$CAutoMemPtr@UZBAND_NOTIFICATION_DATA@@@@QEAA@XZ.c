/*
 * XREFs of ??1?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@QEAA@XZ @ 0x180274168
 * Callers:
 *     _CImmersiveMode::_ScheduleListenerNotification_::_1_::dtor$0 @ 0x1801F1F67 (_CImmersiveMode--_ScheduleListenerNotification_--_1_--dtor$0.c)
 * Callees:
 *     ??_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z @ 0x1802740D8 (--_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z.c)
 */

CEnumerableObjectCollection **__fastcall CAutoMemPtr<ZBAND_NOTIFICATION_DATA>::~CAutoMemPtr<ZBAND_NOTIFICATION_DATA>(
        CEnumerableObjectCollection ***a1)
{
  CEnumerableObjectCollection **result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(result);
  return result;
}
