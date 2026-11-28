/*
 * XREFs of ?_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1800CDBE4
 * Callers:
 *     ?GetApplicationViewState@CApplicationViewBroker@@UEAAJPEAW4APPLICATION_VIEW_STATE@@@Z @ 0x1800CDD20 (-GetApplicationViewState@CApplicationViewBroker@@UEAAJPEAW4APPLICATION_VIEW_STATE@@@Z.c)
 *     ?GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1802B94A0 (-GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetApplication@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplication@@@Z @ 0x18007D5A0 (-GetApplication@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetViewData@CImmersiveApp@@UEAAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z @ 0x180099100 (-GetViewData@CImmersiveApp@@UEAAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationViewBroker::_GetAppViewDataForCallingProcess(
        CApplicationViewBroker *this,
        struct APPLICATION_VIEW_DATA *a2)
{
  unsigned __int16 **v4; // rdx
  int CallingProcessAppId; // ebx
  CApplicationManager *v6; // rbx
  __int64 (__fastcall *v7)(CApplicationManager *, const unsigned __int16 *, struct IImmersiveApplication **); // rax
  int Application; // eax
  __int64 (__fastcall *v9)(CImmersiveApp *, struct IMMAPP_APPLICATION_VIEW_DATA *); // rax
  int ViewData; // eax
  __int64 v11; // xmm1_8
  CImmersiveApp *v13; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]

  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  *((_DWORD *)a2 + 5) = 0;
  *((_DWORD *)a2 + 4) = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  v15 = -1LL;
  v16 = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v14, v4);
  if ( CallingProcessAppId >= 0 )
  {
    v13 = 0LL;
    v6 = (CApplicationManager *)*((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v7 = *(__int64 (__fastcall **)(CApplicationManager *, const unsigned __int16 *, struct IImmersiveApplication **))(*(_QWORD *)v6 + 32LL);
    if ( v7 == CApplicationManager::GetApplication )
      Application = CApplicationManager::GetApplication(v6, v14, &v13);
    else
      Application = v7(v6, v14, &v13);
    CallingProcessAppId = Application;
    if ( Application >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IMMAPP_APPLICATION_VIEW_DATA *))(*(_QWORD *)v13 + 216LL);
      if ( v9 == CImmersiveApp::GetViewData )
        ViewData = CImmersiveApp::GetViewData(v13, (struct IMMAPP_APPLICATION_VIEW_DATA *)&v17);
      else
        ViewData = v9(v13, (struct IMMAPP_APPLICATION_VIEW_DATA *)&v17);
      CallingProcessAppId = ViewData;
      if ( ViewData >= 0 )
      {
        v11 = v18;
        *(_OWORD *)a2 = v17;
        *((_QWORD *)a2 + 2) = v11;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  return (unsigned int)CallingProcessAppId;
}
