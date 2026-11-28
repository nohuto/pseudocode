/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x180139D60
 * Callers:
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x18004336C (-IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 *     ?IsJointResizeEnabled@JointResize@@AEAA_NXZ @ 0x180100BC8 (-IsJointResizeEnabled@JointResize@@AEAA_NXZ.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18013A8EC (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088260 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetBOOL(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, (RTL_SRWLOCK *)(a1 + 96));
  v6 = 0;
  *a3 = 0;
  if ( a2 )
  {
    v7 = a2 - 3;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 != 1 )
            {
              v6 = -2147467259;
              goto LABEL_8;
            }
            v11 = *(unsigned __int8 *)(a1 + 109);
          }
          else
          {
            v11 = *(unsigned __int8 *)(a1 + 108);
          }
        }
        else
        {
          v11 = *(unsigned __int8 *)(a1 + 107);
        }
      }
      else
      {
        v11 = *(unsigned __int8 *)(a1 + 105);
      }
    }
    else
    {
      v11 = *(unsigned __int8 *)(a1 + 106);
    }
    *a3 = v11;
  }
  else
  {
    *a3 = *(unsigned __int8 *)(a1 + 104);
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v13);
  return v6;
}
