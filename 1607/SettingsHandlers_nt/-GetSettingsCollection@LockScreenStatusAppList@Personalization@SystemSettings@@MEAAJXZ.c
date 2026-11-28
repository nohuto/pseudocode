/*
 * XREFs of ?GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ @ 0x18018CC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D108 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::GetSettingsCollection(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        __int64 a2)
{
  bool v3; // zf
  int refreshed; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusAppList *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    a2);
  v3 = *(_DWORD *)(*((_QWORD *)this + 10) + 16LL) == 2;
  *((_BYTE *)this + 240) = 1;
  *((_BYTE *)this + 241) = v3;
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
  v5 = refreshed;
  if ( refreshed >= 0 )
  {
    (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusAppList *, _QWORD))(*(_QWORD *)this + 168LL))(
      this,
      0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x152,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)refreshed);
    return v5;
  }
}
