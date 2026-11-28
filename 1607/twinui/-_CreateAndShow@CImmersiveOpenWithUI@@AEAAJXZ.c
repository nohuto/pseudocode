/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180393CC0 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180393D90 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002D44C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1802802C0 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1802D0BF0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x1802D0C88 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x180392C70 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180393978 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1803942D8 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180394BB0 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NXZ @ 0x180395298 (-IsEnabled@OpenWithTelemetry@@SA_NXZ.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1803954B4 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x180396AE8 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180396C08 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18039762C (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397ABC (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this)
{
  const unsigned __int16 **v2; // r14
  HRESULT v3; // edi
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // r9
  HRESULT UrlPartFromString; // eax
  __int64 v8; // rbx
  enum _SIGDN v9; // edx
  enum URL_PART v10; // r8d
  int v11; // eax
  __int64 v12; // rbx
  unsigned __int16 **v13; // r8
  const unsigned __int16 *v14; // rax
  bool v15; // zf
  char v16; // al
  const unsigned __int16 *v17; // rdx
  char v18; // al
  void *v19; // rdi
  char *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdi
  const unsigned __int16 *v23; // rbx
  OpenWithTelemetry *v24; // rcx
  PCWSTR pszPath; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+48h] [rbp-30h]
  __int64 v28; // [rsp+50h] [rbp-28h]
  LPCWCH lpString2; // [rsp+58h] [rbp-20h] BYREF
  __int64 v30; // [rsp+60h] [rbp-18h]
  __int64 v31; // [rsp+68h] [rbp-10h]
  HWND phwnd; // [rsp+C0h] [rbp+48h] BYREF
  int v33; // [rsp+C8h] [rbp+50h]
  void *ppv; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v35; // [rsp+D8h] [rbp+60h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_CreateAndShow_Start);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1592));
  v2 = (const unsigned __int16 **)((char *)this + 320);
  v3 = 0;
  if ( !*((_QWORD *)this + 40) )
  {
    v4 = *((_DWORD *)this + 122);
    if ( (v4 & 0x18) != 0 )
    {
      if ( (v4 & 0x10) != 0 )
      {
        v8 = *((_QWORD *)this + 38);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
        *((_QWORD *)this + 44) = -1LL;
        *((_QWORD *)this + 45) = -1LL;
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v8 + 40LL))(
               v8,
               2147909632LL,
               (char *)this + 344);
        if ( v3 < 0 )
          goto LABEL_15;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 320);
        *((_QWORD *)this + 41) = -1LL;
        *((_QWORD *)this + 42) = -1LL;
        UrlPartFromString = GetUrlPartFromString(*((const WCHAR **)this + 43), 2u, (LPWSTR *)this + 40);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 320);
        *((_QWORD *)this + 41) = -1LL;
        *((_QWORD *)this + 42) = -1LL;
        UrlPartFromString = GetUrlPartFromShellItemName(
                              *((struct IShellItem **)this + 38),
                              v9,
                              v10,
                              (unsigned __int16 **)this + 40);
      }
    }
    else
    {
      v5 = *((_QWORD *)this + 38);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 320);
      *((_QWORD *)this + 41) = -1LL;
      *((_QWORD *)this + 42) = -1LL;
      v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v5 + 136LL))(
             v5,
             &PKEY_FileExtension,
             (char *)this + 320);
      if ( v3 != -2147023728 )
        goto LABEL_15;
      UrlPartFromString = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            (__int64)this + 320,
                            (__int64)&pszDefault,
                            0xFFFFFFFFFFFFFFFFuLL,
                            v6);
    }
    v3 = UrlPartFromString;
    goto LABEL_15;
  }
  if ( **v2 == 46 )
    *((_DWORD *)this + 122) &= ~8u;
  else
    *((_DWORD *)this + 122) |= 8u;
LABEL_15:
  v11 = *((_DWORD *)this + 122);
  if ( (v11 & 8) != 0 && (v11 & 0x80u) == 0 && AssocElementQueryExists(*v2, L"Action Protocol") )
    *((_DWORD *)this + 122) |= 0x80u;
  if ( v3 >= 0 )
  {
    if ( *((char *)this + 488) < 0 )
    {
      lpString2 = 0LL;
      v12 = *((_QWORD *)this + 38);
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v30 = -1LL;
      v31 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v12 + 40LL))(v12, 2147647488LL, &lpString2) >= 0 )
      {
        pszPath = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    lpString2,
                    (unsigned __int16 **)&pszPath,
                    v13) >= 0 )
        {
          *((_DWORD *)this + 122) &= ~0x80u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
          v3 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 38);
          if ( v3 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
            v3 = SHCreateShellItemArrayFromShellItem(
                   *((IShellItem **)this + 38),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 39);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    }
    if ( v3 >= 0 && (*((_BYTE *)this + 488) & 0x10) == 0 )
    {
      v14 = *v2;
      if ( !*v2 || !*v14 || (v15 = CompareStringOrdinal((LPCWCH)v14, -1, L".", -1, 1) == 2, v16 = 0, v15) )
        v16 = 1;
      *((_BYTE *)this + 502) = v16;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v3 = SHCreateAssociationRegistration(&GUID_1c5c9d10_1225_4c97_8c51_98e1b6f0d4e0, &ppv);
      if ( v3 >= 0 )
      {
        v17 = *v2;
        LODWORD(phwnd) = 0;
        if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, HWND *))(*(_QWORD *)ppv + 96LL))(ppv, v17, &phwnd) < 0
          || (v18 = 1, !(_DWORD)phwnd) )
        {
          v18 = 0;
        }
        *((_BYTE *)this + 497) = v18;
        if ( *((_BYTE *)this + 502) )
          goto LABEL_46;
        v19 = ppv;
        v20 = (char *)this + 464;
        if ( (*((_BYTE *)this + 488) & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          *((_QWORD *)this + 59) = -1LL;
          *((_QWORD *)this + 60) = -1LL;
          v3 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64))(*(_QWORD *)v19 + 72LL))(
                 v19,
                 *v2,
                 1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
          *((_QWORD *)this + 59) = -1LL;
          *((_QWORD *)this + 60) = -1LL;
          v3 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD, __int64, char *))(*(_QWORD *)v19 + 72LL))(
                 v19,
                 *v2,
                 0LL,
                 1LL,
                 (char *)this + 464);
          if ( v3 >= 0 )
          {
            v21 = *((_QWORD *)this + 38);
            v35 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v21 + 24LL))(
                   v21,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   &v35) >= 0 )
            {
              v33 = 260;
              if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v35 + 32LL))(v35, 512LL, 5LL) >= 0 )
                *((_DWORD *)this + 126) |= 1u;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          }
        }
        if ( v3 == -2147023741 )
LABEL_46:
          v3 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    (__int64)this + 1592,
    (const WCHAR *)*v2,
    (const WCHAR **)this + 58,
    *((_DWORD *)this + 122));
  if ( v3 >= 0 )
  {
    v3 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v3 >= 0 )
    {
      v3 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v3 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          (__int64)this + 1592,
          (int *)this + 126);
        v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 272LL))(*((_QWORD *)this + 8));
        if ( v3 >= 0 )
        {
          v22 = *((_QWORD *)this + 205);
          if ( OpenWithTelemetry::IsEnabled() )
          {
            v23 = *v2;
            OpenWithTelemetry::Instance();
            OpenWithTelemetry::DialogOpened_(v24, v23, (const struct _GUID *)(v22 + 8));
          }
          if ( IUnknown_GetWindow(*((IUnknown **)this + 8), &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          v3 = *((_BYTE *)this + 496) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 56) )
        CDUIResourceManager::UninitThread(g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(
    (CImmersiveOpenWithUI *)((char *)this + 1592),
    v3,
    *((_BYTE *)this + 496));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_CreateAndShow_Stop);
  return (unsigned int)v3;
}
