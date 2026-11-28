/*
 * XREFs of ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E34D8
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E32B4 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void CSyncIAMEventHandler::_HandleActivationForMonitor(__int64 a1, struct IUnknown *a2, ...)
{
  int v4; // esi
  struct IUnknown *v5; // rcx
  int IdentityIUnknown; // ebp
  struct IUnknown *v7; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h]
  struct IUnknown *v9; // [rsp+58h] [rbp+20h] BYREF
  va_list va1; // [rsp+58h] [rbp+20h]
  __int64 v11; // [rsp+60h] [rbp+28h]
  __int64 v12; // [rsp+68h] [rbp+30h]
  __int64 v13; // [rsp+70h] [rbp+38h]
  va_list va2; // [rsp+78h] [rbp+40h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, struct IUnknown *);
  va_copy(va2, va1);
  v9 = va_arg(va2, struct IUnknown *);
  v11 = va_arg(va2, _QWORD);
  v12 = va_arg(va2, _QWORD);
  v13 = va_arg(va2, _QWORD);
  if ( (_DWORD)v12 != 7 )
  {
    v4 = v11;
    if ( *(_DWORD *)(a1 + 88) != (_DWORD)v11 )
      goto LABEL_8;
    if ( a2 || *(_QWORD *)(a1 + 96) )
    {
      v5 = *(struct IUnknown **)(a1 + 96);
      if ( !v5 || !a2 )
        goto LABEL_8;
      if ( v5 != a2 )
      {
        v7 = 0LL;
        v9 = 0LL;
        if ( (int)_QueryIdentityIUnknown(v5, (struct IUnknown **)va) < 0 )
          goto LABEL_8;
        IdentityIUnknown = _QueryIdentityIUnknown(a2, (struct IUnknown **)va1);
        if ( IdentityIUnknown >= 0 )
          ((void (__fastcall *)(struct IUnknown *))v9->Release)(v9);
        ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
        if ( IdentityIUnknown < 0 || v7 != v9 )
        {
LABEL_8:
          if ( (v13 & 1) != 0 )
          {
            CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1, v4, (__int64)a2, v12);
            Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)(a1 + 96), (__int64)a2);
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 96));
          }
          *(_DWORD *)(a1 + 88) = v4;
        }
      }
    }
  }
}
