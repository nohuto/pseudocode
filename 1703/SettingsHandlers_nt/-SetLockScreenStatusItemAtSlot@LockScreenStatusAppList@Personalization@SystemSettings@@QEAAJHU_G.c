/*
 * XREFs of ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x180180CDC
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180180F30 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180180510 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18028317C (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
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

  if ( !*((_BYTE *)this + 240) || !byte_180406FB8 )
    return 1LL;
  v4 = *((_BYTE *)this + 241);
  v10 = *a3;
  v5 = LockTdlHelper::PinAppToSlot((LockTdlHelper *)&byte_180406FB8, &v10, a2, v4);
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
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x18F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)refreshed);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x18D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
