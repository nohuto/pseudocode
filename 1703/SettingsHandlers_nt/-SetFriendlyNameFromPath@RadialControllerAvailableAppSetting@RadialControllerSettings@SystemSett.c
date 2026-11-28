/*
 * XREFs of ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x1801ED428
 * Callers:
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801ECFEC (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C1684 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetFriendlyNameFromPath(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        const WCHAR *a2)
{
  void *v4; // rbx
  unsigned __int16 *v5; // rdx
  WCHAR *LastPathSegment; // rax
  void **cotaskmem_string_nothrow; // rbx
  bool v8; // bl
  unsigned int v9; // ebx
  void *v10; // rbx
  unsigned __int16 *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *ppv; // [rsp+60h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+38h] BYREF

  v12[1] = (unsigned __int16 *)-2LL;
  v12[0] = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v4 = ppv;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)v12,
      0LL);
    (*(void (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v4 + 136LL))(
      v4,
      &PKEY_FileDescription,
      v12);
  }
  v5 = v12[0];
  if ( v12[0] )
    goto LABEL_10;
  LastPathSegment = (WCHAR *)wil::FindLastPathSegment(a2, 0LL);
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, LastPathSegment);
  if ( v12 != (unsigned __int16 **)cotaskmem_string_nothrow )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)v12,
      *cotaskmem_string_nothrow);
    *cotaskmem_string_nothrow = 0LL;
  }
  v5 = v12[0];
  v8 = v12[0] == 0LL;
  if ( pv )
  {
    CoTaskMemFree(pv);
    v5 = v12[0];
  }
  if ( !v8 )
  {
LABEL_10:
    v10 = (void *)*((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = 0LL;
    if ( (unsigned __int16 **)((char *)this + 224) != v12 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 28,
        v5);
      v12[0] = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)v12,
      v10);
    v9 = 0;
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x355,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v12[0] )
    CoTaskMemFree(v12[0]);
  return v9;
}
