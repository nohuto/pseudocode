/*
 * XREFs of ?GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ @ 0x18017FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180180510 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x167,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)refreshed);
    return v5;
  }
}
