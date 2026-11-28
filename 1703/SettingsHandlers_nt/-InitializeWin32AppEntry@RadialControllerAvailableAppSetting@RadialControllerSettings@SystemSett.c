/*
 * XREFs of ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801ECFEC
 * Callers:
 *     ?SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801ED590 (-SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x1801ED428 (-SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 *     ?SetWin32AppId@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801ED770 (-SetWin32AppId@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAA.c)
 *     ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x180216DD0 (-AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@Q.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::InitializeWin32AppEntry(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        __int64 *a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void **cotaskmem_string_nothrow; // rax
  void **v9; // rdi
  const unsigned __int16 **v10; // rbx
  bool v11; // di
  const unsigned __int16 *v12; // rbx
  const unsigned __int16 *v13; // rdi
  const unsigned __int16 *v14; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v19; // [rsp+58h] [rbp+10h]
  LPVOID *p_pv; // [rsp+60h] [rbp+18h]

  v19 = a2;
  *((_WORD *)this + 120) = 257;
  p_pv = &pv;
  v4 = (void *)*a2;
  pv = v4;
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetWin32AppId(this, &pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetFriendlyNameFromPath(
           this,
           *((const unsigned __int16 *const *)this + 26));
    v6 = v5;
    if ( v5 >= 0 )
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, *((_WORD **)this + 26));
      v9 = cotaskmem_string_nothrow;
      v10 = (const unsigned __int16 **)((char *)this + 232);
      if ( (void **)((char *)this + 232) != cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)this + 29,
          *cotaskmem_string_nothrow);
        *v9 = 0LL;
      }
      v11 = *v10 == 0LL;
      if ( pv )
        CoTaskMemFree(pv);
      if ( v11 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x339,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_17;
      }
      v12 = *v10;
      v13 = (const unsigned __int16 *)*((_QWORD *)this + 28);
      v14 = (const unsigned __int16 *)*((_QWORD *)this + 26);
      Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v5 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
             Instance,
             v14,
             v13,
             v12);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_17;
      }
      v7 = 827LL;
    }
    else
    {
      v7 = 824LL;
    }
  }
  else
  {
    v7 = 823LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)v5);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v6;
}
