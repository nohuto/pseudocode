/*
 * XREFs of ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1804ADFCC
 * Callers:
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18022CE04 (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zqqqq @ 0x1804AE308 (McTemplateU0zqqqq.c)
 */

void __fastcall AppLayoutETWHelpers::FireAppLayoutItemETWEvents(IAppLayout *pAppLayout)
{
  unsigned __int128 v2; // rax
  unsigned __int64 cchStringDataCapacity; // rcx
  int v4; // ebx
  wchar_t *pszStringData; // r8
  unsigned __int64 v6; // rbx
  wchar_t *v7; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppID; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+58h] [rbp-1h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+60h] [rbp+7h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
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
          goto LABEL_34;
        }
        cchStringDataCapacity = spszAppID._cchStringDataCapacity;
        pszStringData = spszAppID._pszStringData;
        if ( spszAppID._cchStringDataCapacity == -1LL )
        {
          cchStringDataCapacity = spszAppID._cchStringData;
          if ( spszAppID._cchStringData == -1LL )
          {
            if ( !spszAppID._pszStringData )
            {
              spszAppID._cchStringData = 0LL;
LABEL_17:
              spszAppID._cchStringDataCapacity = 0LL;
LABEL_14:
              v2 = 7 * (unsigned __int128)2uLL;
              if ( is_mul_ok(7uLL, 2uLL) )
              {
                *(_QWORD *)&v2 = CoTaskMemAlloc(0xEuLL);
                if ( !(_QWORD)v2 )
                  goto LABEL_20;
                spszAppID._pszStringData = (wchar_t *)v2;
                spszAppID._cchStringDataCapacity = 7LL;
                *(_WORD *)v2 = 0;
                pszStringData = spszAppID._pszStringData;
LABEL_27:
                *(_QWORD *)&v2 = L"Buffer";
                cchStringDataCapacity = 7LL;
                do
                {
                  *((_QWORD *)&v2 + 1) = cchStringDataCapacity - 1;
                  if ( cchStringDataCapacity == 1 )
                    break;
                  if ( !*(_WORD *)v2 )
                    break;
                  *pszStringData = *(_WORD *)v2;
                  *(_QWORD *)&v2 = v2 + 2;
                  ++pszStringData;
                  --cchStringDataCapacity;
                }
                while ( *((_QWORD *)&v2 + 1) );
                v7 = pszStringData - 1;
                v4 = 0;
                if ( cchStringDataCapacity )
                  v7 = pszStringData;
                *v7 = 0;
                spszAppID._cchStringData = 6LL;
                goto LABEL_34;
              }
              goto LABEL_15;
            }
            do
              ++cchStringDataCapacity;
            while ( spszAppID._pszStringData[cchStringDataCapacity] );
            spszAppID._cchStringData = cchStringDataCapacity;
          }
          if ( !spszAppID._pszStringData )
            goto LABEL_17;
          spszAppID._cchStringDataCapacity = ++cchStringDataCapacity;
        }
        if ( !cchStringDataCapacity )
          goto LABEL_14;
        if ( cchStringDataCapacity >= 7 )
          goto LABEL_27;
        v2 = cchStringDataCapacity * (unsigned __int128)2uLL;
        if ( is_mul_ok(cchStringDataCapacity, 2uLL) )
        {
          v6 = 2 * cchStringDataCapacity;
          if ( 2 * cchStringDataCapacity < 7 )
            v6 = 7LL;
          *(_QWORD *)&v2 = CoTaskMemRealloc(spszAppID._pszStringData, 2 * v6);
          pszStringData = (wchar_t *)v2;
          if ( (_QWORD)v2 )
          {
            spszAppID._cchStringDataCapacity = v6;
            spszAppID._pszStringData = (wchar_t *)v2;
            goto LABEL_27;
          }
LABEL_20:
          v4 = -2147024882;
LABEL_34:
          pszStringData = spszAppID._pszStringData;
          goto LABEL_35;
        }
LABEL_15:
        v4 = -2147024362;
LABEL_35:
        if ( v4 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zqqqq(
            (_MCGEN_TRACE_CONTEXT *)cchStringDataCapacity,
            *((const _EVENT_DESCRIPTOR **)&v2 + 1),
            pszStringData,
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
