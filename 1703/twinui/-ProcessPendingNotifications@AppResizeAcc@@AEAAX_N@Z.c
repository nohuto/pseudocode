/*
 * XREFs of ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x1804713E0
 * Callers:
 *     ??1AppResizeAcc@@EEAA@XZ @ 0x180470F10 (--1AppResizeAcc@@EEAA@XZ.c)
 *     ?EndDrag@AppResizeAcc@@UEAAX_N@Z @ 0x1804711F0 (-EndDrag@AppResizeAcc@@UEAAX_N@Z.c)
 *     ?SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z @ 0x180471760 (-SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z.c)
 *     ?StartDrag@AppResizeAcc@@UEAAXXZ @ 0x1804717E0 (-StartDrag@AppResizeAcc@@UEAAXXZ.c)
 *     ?v_WndProc@AppResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180471980 (-v_WndProc@AppResizeAcc@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardCompareHelper@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardMergeHelper@PEAUUiaPropertyChangedEventArgs@@@@@@QEAAJ_K@Z @ 0x180471594 (-RemoveAt@-$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUU.c)
 */

void __fastcall AppResizeAcc::ProcessPendingNotifications(AppResizeAcc *this, bool fRaiseNotifications)
{
  UiaPropertyChangedEventArgs *v4; // rdi
  PROPERTYID PropertyId; // edx
  IRecordInfo *pRecInfo; // xmm1_8
  $CA3210F8C79437B5D3BCB10C00B4AEAF v7; // xmm0
  IRecordInfo *v8; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-48h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-28h] BYREF

  while ( this->m_pendingNotifications._celem )
  {
    v4 = *this->m_pendingNotifications._parray;
    if ( fRaiseNotifications )
    {
      PropertyId = v4->PropertyId;
      pRecInfo = v4->NewValue.pRecInfo;
      newValue.0 = v4->NewValue.0;
      v7 = this->m_emptyVariant.0;
      newValue.pRecInfo = pRecInfo;
      v8 = this->m_emptyVariant.pRecInfo;
      oldValue.0 = v7;
      oldValue.pRecInfo = v8;
      UiaRaiseAutomationPropertyChangedEvent(this, PropertyId, &oldValue, &newValue);
    }
    VariantClear(&v4->NewValue);
    operator delete(v4);
    CTSimpleArray<UiaPropertyChangedEventArgs *,4294967294,CTPolicyCoTaskMem<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardCompareHelper<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardMergeHelper<UiaPropertyChangedEventArgs *>>::RemoveAt(
      &this->m_pendingNotifications,
      0LL);
  }
}
