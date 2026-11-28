/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18016A658
 * Callers:
 *     ??1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ @ 0x180167B84 (--1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x180167C40 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ @ 0x180167CE0 (--1ThemeRevertToCustom@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x180167D74 (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x18016ACCC (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180063518 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800740E4 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  char v3; // r14
  __int64 *i; // rdi
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rdi
  char *v8; // rcx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+18h] BYREF

  v12 = a2;
  v11 = a1;
  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)&SystemSettings::Personalization::g_themeHelperSingleton);
  v3 = 0;
  EnterCriticalSection(&stru_1803BAB80);
  v13 = &stru_1803BAB80;
  for ( i = (__int64 *)qword_1803BAB38; i != &qword_1803BAB38; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)v2 )
    {
      AcquireSRWLockExclusive(v2 + 3);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      if ( v2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(v2 + 3);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  EnterCriticalSection(&stru_1803BAB50);
  v11 = &stru_1803BAB50;
  if ( !dword_1803BAB78 && (__int64 *)qword_1803BAB38 == &qword_1803BAB38 && !byte_1803BABB0 && dword_1803BABC0 >= 0 )
  {
    v3 = 1;
    byte_1803BABB0 = 1;
    EventW = qword_1803BABA8;
    if ( qword_1803BABA8 )
      goto LABEL_19;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)qword_1803BABA8;
    qword_1803BABA8 = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    qword_1803BABA8 = EventW;
    if ( EventW )
LABEL_19:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v3 )
  {
    try
    {
      (*(void (__fastcall **)(void *))(SystemSettings::Personalization::g_themeHelperSingleton + 16LL))(&SystemSettings::Personalization::g_themeHelperSingleton);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A2,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v9);
      v2 = v12;
    }
    byte_1803BAB4A = 0;
    dword_1803BABC0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803BABB8);
    byte_1803BABB0 = 0;
    if ( qword_1803BABA8 )
      SetEvent(qword_1803BABA8);
  }
  v2[2].Ptr = &v2[1];
  v2[1].Ptr = &v2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
