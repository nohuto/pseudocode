/*
 * XREFs of ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18018D864
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18018DAC0 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D108 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x1802D7768 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        int a2,
        struct _GUID *a3)
{
  char v4; // r9
  int v5; // eax
  unsigned int v6; // edi
  int refreshed; // eax
  unsigned int v9; // ebx
  struct _GUID v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 240) || !byte_18044FCE8 )
    return 1LL;
  v4 = *((_BYTE *)this + 241);
  v10 = *a3;
  v5 = LockTdlHelper::PinAppToSlot((LockTdlHelper *)&byte_18044FCE8, &v10, a2, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
    v9 = refreshed;
    if ( refreshed >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)refreshed);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
