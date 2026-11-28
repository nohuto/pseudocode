/*
 * XREFs of ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1804E9B2C
 * Callers:
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x180249F5C (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zqqqq @ 0x1804E9D8C (Template_zqqqq.c)
 */

void __fastcall AppLayoutETWHelpers::FireAppLayoutItemETWEvents(IAppLayout *pAppLayout)
{
  __int64 v2; // rdx
  wchar_t *pszStringData; // rcx
  int v4; // ebx
  const wchar_t *v5; // rax
  __int64 v6; // r8
  wchar_t *v7; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+40h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppID; // [rsp+48h] [rbp-11h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+60h] [rbp+7h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    spEnum.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
    if ( pAppLayout->GetItemEnum(pAppLayout, (IAppLayoutItemEnum **)&spEnum) >= 0 )
    {
      do
      {
        if ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP|ALIT_BUFFER, &aleItem) < 0 )
          break;
        memset(&spszAppID, 0, sizeof(spszAppID));
        if ( aleItem.pLayoutItem->GetType(aleItem.pLayoutItem) == ALIT_APP )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
          spszAppID._cchStringData = -1LL;
          spszAppID._cchStringDataCapacity = -1LL;
          v4 = aleItem.pImmApp->GetApplicationId(aleItem.pImmApp, (wchar_t **)&spszAppID);
        }
        else
        {
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 &spszAppID,
                 6uLL);
          if ( v4 >= 0 )
          {
            pszStringData = spszAppID._pszStringData;
            v5 = L"Buffer";
            v2 = 7LL;
            do
            {
              v6 = v2 - 1;
              if ( v2 == 1 )
                break;
              if ( !*v5 )
                break;
              *pszStringData++ = *v5++;
              --v2;
            }
            while ( v6 );
            v7 = pszStringData - 1;
            if ( v2 )
              v7 = pszStringData;
            *v7 = 0;
            spszAppID._cchStringData = 6LL;
          }
        }
        if ( v4 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_zqqqq(
            (unsigned __int64)pszStringData,
            (const _EVENT_DESCRIPTOR *)v2,
            spszAppID._pszStringData,
            aleItem.rcLayout.left,
            aleItem.rcLayout.top,
            aleItem.rcLayout.right,
            aleItem.rcLayout.bottom);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
      }
      while ( v4 >= 0 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  }
}
