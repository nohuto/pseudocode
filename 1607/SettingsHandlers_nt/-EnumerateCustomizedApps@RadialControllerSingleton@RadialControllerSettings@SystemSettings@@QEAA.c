/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x18026B6AC
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x18023DE20 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAAEAURadialControllerActionsCache@Input@Data@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180268DB0 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialContr_ea_180268DB0.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rbx
  __int64 result; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 *v8; // rdi
  __int64 v9; // rdx
  bool v10; // cf
  __int64 *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 *v14; // rax
  __int64 *i; // rax
  int v16; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-40h]
  __int128 v18; // [rsp+50h] [rbp-38h]
  __int128 v19; // [rsp+60h] [rbp-28h]
  char v20; // [rsp+70h] [rbp-18h]
  int v21; // [rsp+74h] [rbp-14h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xFAu,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 320));
  v4 = **(__int64 ***)(a1 + 312);
  while ( 1 )
  {
    result = 0LL;
    if ( v4 == *(__int64 **)(a1 + 312) )
      break;
    v6 = v4 + 12;
    if ( (unsigned __int64)v4[15] >= 8 )
      v6 = (_QWORD *)*v6;
    v7 = v4 + 8;
    if ( (unsigned __int64)v4[11] >= 8 )
      v7 = (_QWORD *)*v7;
    v8 = v4 + 4;
    if ( (unsigned __int64)v4[7] < 8 )
      v9 = (__int64)(v4 + 4);
    else
      v9 = *v8;
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0xFEu,
      "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
      v9,
      v7,
      v6);
    memset_0(&v16, 0, 0x38uLL);
    v21 = 0;
    v10 = (unsigned __int64)v4[7] < 8;
    v18 = 0LL;
    v20 = 0;
    v19 = 0LL;
    v16 = 1;
    if ( v10 )
      v11 = v4 + 4;
    else
      v11 = (__int64 *)*v8;
    v17 = v11;
    v12 = (_QWORD *)std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator[](
                      (__int64 *)(a1 + 312),
                      v4 + 4);
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    *(_QWORD *)&v18 = v12;
    v13 = (_QWORD *)(std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator[](
                       (__int64 *)(a1 + 312),
                       v4 + 4)
                   + 32);
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    *(_QWORD *)&v19 = v13;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v16);
    if ( !*((_BYTE *)v4 + 25) )
    {
      v14 = (__int64 *)v4[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v14;
          v14 = (__int64 *)*v14;
        }
        while ( !*((_BYTE *)v14 + 25) );
      }
    }
  }
  return result;
}
