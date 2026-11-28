/*
 * XREFs of ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x18026B474
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x18023DDC0 (-DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@Syst.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180064B58 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802744B4 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802744B4.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180277B80 (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 **v4; // r13
  LPARAM v5; // rbx
  HWINSTA ProcessWindowStation; // rax
  __int64 *v7; // rbx
  __int64 *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 *v11; // r15
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 *v14; // rax
  __int64 *i; // rax
  int v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-30h]
  _QWORD *v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  _QWORD *v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  bool v23; // [rsp+68h] [rbp-8h]
  int v24; // [rsp+6Ch] [rbp-4h]
  __int64 v26; // [rsp+C0h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp+58h] BYREF

  v3 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x10Eu,
    "EnumerateAvailableApps");
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v3 + 368), &SRWLock);
  v4 = (__int64 **)(v3 + 376);
  std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::clear(v3 + 376);
  v5 = *(_QWORD *)(v3 + 392);
  *(_QWORD *)(v5 + 8) = v3 + 376;
  ProcessWindowStation = GetProcessWindowStation();
  EnumDesktopsW(ProcessWindowStation, SystemSettings::RadialControllerSettings::EnumAppDesktopProc, v5);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
    "na",
    0xE3u,
    "GetDesktopApps: appsCount=%d",
    *(_QWORD *)(v3 + 384));
  *(_QWORD *)(v5 + 8) = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x115u,
    "EnumerateAvailableApps: appsCount=%d",
    *(_QWORD *)(v3 + 384));
  v7 = **(__int64 ***)(v3 + 376);
  while ( v7 != *v4 )
  {
    memset_0(&v17, 0, 0x38uLL);
    v20 = 0LL;
    v22 = 0LL;
    v23 = 0;
    v24 = 0;
    v17 = 2;
    if ( (unsigned __int64)v7[7] < 8 )
      v8 = v7 + 4;
    else
      v8 = (__int64 *)v7[4];
    v18 = v8;
    v9 = v7 + 16;
    if ( (unsigned __int64)v7[19] >= 8 )
      v9 = (_QWORD *)*v9;
    v19 = v9;
    v10 = v7 + 12;
    if ( (unsigned __int64)v7[15] >= 8 )
      v10 = (_QWORD *)*v10;
    v21 = v10;
    v11 = (__int64 *)(v3 + 272);
    v12 = *(_QWORD *)(v3 + 272);
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::lower_bound(
      v11,
      &v26,
      v7 + 4);
    v13 = v26;
    if ( v26 == *v11 || (int)std::wstring::compare(v7 + 4, (_QWORD *)(v26 + 32)) < 0 )
      v13 = *v11;
    v23 = v13 == v12;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v17);
    v3 = a1;
    if ( !*((_BYTE *)v7 + 25) )
    {
      v14 = (__int64 *)v7[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v14;
          v14 = (__int64 *)*v14;
        }
        while ( !*((_BYTE *)v14 + 25) );
      }
      v3 = a1;
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
