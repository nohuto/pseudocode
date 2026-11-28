/*
 * XREFs of ?Prelaunch@XamlLauncher@@UEAAJXZ @ 0x1800FDBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Prelaunch@CCortanaExperienceManager@@UEAAJE@Z @ 0x1800F8A10 (-Prelaunch@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?Prelaunch@CStartExperienceManager@@UEAAJE@Z @ 0x1800FC310 (-Prelaunch@CStartExperienceManager@@UEAAJE@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@SA_NXZ @ 0x1801326D0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@SA.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SetExistingEvent@@YAXPEBG@Z @ 0x180198350 (-SetExistingEvent@@YAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::Prelaunch(XamlLauncher *this)
{
  char IsEnabled; // al
  int v3; // eax
  CStartExperienceManager *v4; // rcx
  __int64 (__fastcall *v5)(CStartExperienceManager *); // rax
  __int64 (__fastcall *v6)(CStartExperienceManager *); // rdx
  int v7; // eax
  CCortanaExperienceManager *v8; // rcx
  __int64 (__fastcall *v9)(CCortanaExperienceManager *); // rax
  __int64 (__fastcall *v10)(CCortanaExperienceManager *); // rdx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::__private_IsEnabled();
  v3 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\Xaml",
         L"AllowFailFastOnAnyFailure",
         IsEnabled != 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE1,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3,
      v13);
  v4 = (CStartExperienceManager *)*((_QWORD *)this + 9);
  v6 = CStartExperienceManager::Prelaunch;
  v5 = *(__int64 (__fastcall **)(CStartExperienceManager *))(*(_QWORD *)v4 + 48LL);
  LOBYTE(v6) = 1;
  if ( v5 == CStartExperienceManager::Prelaunch )
    v7 = CStartExperienceManager::Prelaunch(v4);
  else
    v7 = ((__int64 (__fastcall *)(CStartExperienceManager *, __int64 (__fastcall *)(CStartExperienceManager *)))v5)(
           v4,
           v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE4,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v7,
      v13);
    SetExistingEvent(L"ShellStartReadyEvent");
  }
  v8 = (CCortanaExperienceManager *)*((_QWORD *)this + 10);
  v10 = CCortanaExperienceManager::Prelaunch;
  v9 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)v8 + 48LL);
  LOBYTE(v10) = 1;
  if ( v9 == CCortanaExperienceManager::Prelaunch )
    v11 = CCortanaExperienceManager::Prelaunch(v8);
  else
    v11 = ((__int64 (__fastcall *)(CCortanaExperienceManager *, __int64 (__fastcall *)(CCortanaExperienceManager *)))v9)(
            v8,
            v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEA,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v11,
      v13);
    SetExistingEvent(L"ShellSearchReadyEvent");
  }
  return 0LL;
}
