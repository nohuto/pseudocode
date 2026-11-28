/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1802D19B8
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800517E4 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x1802D0A44 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x18049B440 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBacklightController::Shutdown(CBacklightController *this)
{
  void *BrightnessNotify; // rcx
  void *AcDcNotify; // rcx

  BrightnessNotify = this->_BrightnessNotify;
  if ( BrightnessNotify )
  {
    PowerSettingUnregisterNotification(BrightnessNotify);
    AcDcNotify = this->_AcDcNotify;
    this->_BrightnessNotify = 0LL;
    if ( AcDcNotify )
    {
      PowerSettingUnregisterNotification(AcDcNotify);
      this->_AcDcNotify = 0LL;
    }
  }
}
