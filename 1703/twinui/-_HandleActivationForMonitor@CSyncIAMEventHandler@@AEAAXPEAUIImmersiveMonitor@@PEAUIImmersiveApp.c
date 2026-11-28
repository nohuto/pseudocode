/*
 * XREFs of ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180089584
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180088DE0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18008945C (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIAMEventHandler::_HandleActivationForMonitor(
        CSyncIAMEventHandler *this,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplicationManagerSafeForSyncCallouts *zbid,
        IImmersiveApplication *reason,
        ZBID calloutFlags,
        MODE_CHANGE_REASON pMonitor_0,
        ACTIVATION_CALLOUT_FLAGS pIAM)
{
  ZBID v9; // esi
  IImmersiveMonitor *ptr; // rcx
  int v11; // ebp
  IUnknown *ppunkOut; // [rsp+50h] [rbp+18h] BYREF
  IUnknown *v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = reason;
  ppunkOut = zbid;
  if ( pMonitor_0 != MCR_SIMULATED_ACTIVATION )
  {
    v9 = calloutFlags;
    if ( this->_zbidLastActive != calloutFlags )
      goto LABEL_9;
    if ( pMonitor || this->_spZbidLastActiveMonitor.ptr_ )
    {
      ptr = this->_spZbidLastActiveMonitor.ptr_;
      if ( !ptr || !pMonitor )
        goto LABEL_9;
      if ( ptr != pMonitor )
      {
        ppunkOut = 0LL;
        v13 = 0LL;
        if ( _QueryIdentityIUnknown(ptr, &ppunkOut) < 0 )
          goto LABEL_9;
        v11 = _QueryIdentityIUnknown(pMonitor, &v13);
        if ( v11 >= 0 )
          v13->Release(v13);
        ppunkOut->Release(ppunkOut);
        if ( v11 < 0 || ppunkOut != v13 )
        {
LABEL_9:
          if ( (pIAM & 1) != 0 )
          {
            CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(this, v9, pMonitor, pMonitor_0);
            Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->_spZbidLastActiveMonitor, pMonitor);
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spZbidLastActiveMonitor);
          }
          this->_zbidLastActive = v9;
        }
      }
    }
  }
}
