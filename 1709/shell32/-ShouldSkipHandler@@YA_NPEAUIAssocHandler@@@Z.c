/*
 * XREFs of ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18010DD60
 * Callers:
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x180240B28 (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1802448BC (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18009DAF8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010D3D0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x18010DA60 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ @ 0x18010DB18 (-IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x18010E1E8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ShouldSkipHandler(struct IAssocHandler *a1)
{
  BrowserReplacementVariant::Private *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct IAssocHandlerVtbl *lpVtbl; // rax
  __int64 v7; // rbx
  const WCHAR **v8; // rbx
  const WCHAR **v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-29h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-21h] BYREF
  __int64 v13; // [rsp+30h] [rbp-19h]
  __int64 v14; // [rsp+38h] [rbp-11h]
  _QWORD v15[5]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v16[6]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+98h] [rbp+4Fh] BYREF

  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled()
    || !BrowserReplacementVariant::Private::IsBrowserReplacementActivated(v2)
    || !wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v4, v3, v5)
    || !GetInstalledBrowserChannelInfo()
    || !a1 )
  {
    return 0;
  }
  lpVtbl = a1->lpVtbl;
  v11 = 0LL;
  if ( ((int (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v11) < 0 )
  {
LABEL_15:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    return 0;
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v7 = v11;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v7 + 32LL))(v7, &v12) < 0 )
  {
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    goto LABEL_15;
  }
  v15[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v8 = (const WCHAR **)v15;
  v15[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v15[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v15[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v15[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  v16[0] = L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v";
  v16[1] = L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es";
  v16[2] = L"AppX7rm9drdg8sk7vqndwj3sdjw11x96jc0y";
  v16[3] = L"AppX3xxs313wwkfjhythsb8q46xdsq8d2cvv";
  v16[4] = L"AppXdn5b0j699ka5fqvrr3pgjad0evqarm6d";
  v16[5] = L"AppXe862j7twqs4aww05211jaakwxyfjx4da";
  while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
            &v12,
            *v8,
            -1) != 2 )
  {
    if ( ++v8 == v16 )
    {
      v9 = (const WCHAR **)v16;
      while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                &v12,
                *v9,
                -1) != 2 )
      {
        if ( ++v9 == (const WCHAR **)&v17 )
          goto LABEL_14;
      }
      break;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return 1;
}
