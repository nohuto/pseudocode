/*
 * XREFs of ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1805B4A0C
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1805B4890 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801A5570 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180283510 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180574844 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1805B5304 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall PermissionsUI::Initialize(PermissionsUI *this, const unsigned __int16 **a2, struct IPopupWindow *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned int Color; // eax
  HINSTANCE v9; // r9
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v11; // r9
  HINSTANCE v12; // r9
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v16; // [rsp+80h] [rbp+30h] BYREF

  if ( !a3 )
    return 2147942487LL;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 26, (__int64)a3);
  v7 = *(_QWORD *)a3;
  Color = CImmersiveColor::GetColor(0x153u);
  result = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(v7 + 200))(a3, Color);
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this + 48) == -2147024875 )
      *((_DWORD *)this + 48) = CDUIResourceManager::InitThread(
                                 (__int64)g_PermissionsDUIResourceManager,
                                 *((_DWORD *)this + 49));
    result = *((unsigned int *)this + 48);
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        if ( (int)DirectUI::Element::Initialize(this, 0, 0LL, 0LL) >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
          if ( ParserForThread )
            DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &v16);
        }
        DUI_SetDescendentElementTextAndAccName(this, L"eApplicationName", a2[13], v9);
        if ( a2[6] )
        {
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (WCHAR **)&v13,
                      (HINSTANCE)&_ImageBase,
                      5551LL) >= 0 )
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationVersion", v13, v11);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        if ( a2[16] )
        {
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (WCHAR **)&v13,
                      (HINSTANCE)&_ImageBase,
                      5552LL) >= 0 )
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationPublisher", v13, v12);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((char *)this + 216);
        return PermissionsController::Create(this, (struct AppInfo *)a2, (struct PermissionsController **)this + 27);
      }
    }
  }
  return result;
}
