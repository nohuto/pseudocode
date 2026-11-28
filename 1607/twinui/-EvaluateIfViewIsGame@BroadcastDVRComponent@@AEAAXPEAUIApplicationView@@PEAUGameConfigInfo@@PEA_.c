/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802F5004 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1802F5398 (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1802F5774 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1802F59CC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009CFA0 (-GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E4D7C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180155490 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180155690 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x180155C30 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        int (***a2)(CWin32ApplicationView *__hidden this, const struct _GUID *, void **),
        struct GameConfigInfo *a3,
        bool *a4,
        HWND *a5,
        HWND *a6)
{
  bool v10; // r13
  CWin32ApplicationView *v11; // rcx
  int (*v12)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *v14)(CWin32ApplicationView *__hidden, HWND *); // rax
  int Window; // eax
  unsigned __int16 **v16; // r8
  HWND v17; // rbx
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  IsGameManager *v20; // rcx
  bool v21; // sf
  __int64 v22; // rax
  __int64 (__fastcall *v23)(IsGameManager *__hidden, HWND, struct GameConfigInfo *); // rax
  HWND v24; // rdx
  int IsWin32GameFromHwnd; // eax
  void *v26; // rcx
  const unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  CWin32ApplicationView *v30; // rcx
  int (*v31)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  CWinRTApplicationView *v32; // rbx
  __int64 (__fastcall *v33)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **); // rax
  int v34; // eax
  CImmersiveApp *v35; // rbx
  __int64 (__fastcall *v36)(CImmersiveApp *__hidden, unsigned __int16 **); // rax
  int ApplicationId; // eax
  bool v38; // r14
  IsGameManager *v39; // rcx
  __int64 (__fastcall *v40)(IsGameManager *__hidden, const unsigned __int16 *, struct GameConfigInfo *); // rax
  int IsGameFromAppId; // eax
  CImmersiveApp *v42; // rbx
  __int64 (__fastcall *v43)(CImmersiveApp *, __int64, GUID *, LPVOID *); // rax
  int Windows; // eax
  __int64 (__fastcall *v45)(CImmersiveApplicationWindow *__hidden, HWND *); // rax
  CImmersiveApp *v46; // rbx
  __int64 (__fastcall *v47)(CImmersiveApp *, __int64, GUID *, LPVOID *); // rax
  int v48; // eax
  __int64 (__fastcall *v49)(CImmersiveApplicationWindow *__hidden, HWND *); // rax
  wchar_t *v50; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v52; // rax
  CImmersiveApp *v53; // [rsp+40h] [rbp-40h] BYREF
  HWND v54; // [rsp+48h] [rbp-38h] BYREF
  CWinRTApplicationView *v55; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v56[2]; // [rsp+58h] [rbp-28h] BYREF
  wchar_t *String2; // [rsp+68h] [rbp-18h] BYREF
  __int64 v58; // [rsp+70h] [rbp-10h]
  __int64 v59; // [rsp+78h] [rbp-8h]
  HWND hwnd; // [rsp+C8h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp+50h] BYREF
  CWin32ApplicationView *v62; // [rsp+D8h] [rbp+58h] BYREF

  v56[1] = -2LL;
  v56[0] = a2;
  if ( a2 )
    ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))(*a2)[1])(a2);
  v62 = 0LL;
  hwnd = 0LL;
  v54 = 0LL;
  v10 = 0;
  *(_WORD *)a3 = 0;
  *a4 = 0;
  v11 = v62;
  if ( v62 )
  {
    v62 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = **a2;
  if ( v12 == CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(
                  (CWin32ApplicationView *)a2,
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  (void **)&v62);
  }
  else if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  a2,
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  &v62);
  }
  else
  {
    Interface = ((__int64 (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), GUID *, CWin32ApplicationView **))v12)(
                  a2,
                  &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                  &v62);
  }
  if ( Interface >= 0 )
  {
    pv = 0LL;
    v14 = *(__int64 (__fastcall **)(CWin32ApplicationView *__hidden, HWND *))(*(_QWORD *)v62 + 24LL);
    if ( v14 == CWin32ApplicationView::GetWindow )
      Window = CWin32ApplicationView::GetWindow(v62, &hwnd);
    else
      Window = v14(v62, &hwnd);
    if ( Window >= 0 )
    {
      v17 = hwnd;
      Ancestor = GetAncestor(hwnd, 2u);
      if ( Ancestor )
        v17 = Ancestor;
      v54 = v17;
    }
    if ( !*((_QWORD *)this + 29) )
      goto LABEL_57;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hwnd, (HWND)&pv, v16);
    v20 = (IsGameManager *)*((_QWORD *)this + 29);
    v21 = ImmersiveAppIdFromWindow < 0;
    v22 = *(_QWORD *)v20;
    if ( v21 )
    {
      v23 = *(__int64 (__fastcall **)(IsGameManager *__hidden, HWND, struct GameConfigInfo *))(v22 + 24);
      v24 = hwnd;
      if ( v23 == IsGameManager::IsWin32GameFromHwnd )
      {
        IsWin32GameFromHwnd = IsGameManager::IsWin32GameFromHwnd(v20, hwnd, a3);
        goto LABEL_18;
      }
    }
    else
    {
      v10 = 1;
      v24 = (HWND)pv;
      v23 = *(__int64 (__fastcall **)(IsGameManager *__hidden, HWND, struct GameConfigInfo *))(v22 + 32);
    }
    IsWin32GameFromHwnd = v23(v20, v24, a3);
LABEL_18:
    if ( IsWin32GameFromHwnd >= 0 )
    {
LABEL_19:
      v26 = pv;
      pv = 0LL;
      CoTaskMemFree(v26);
      goto LABEL_20;
    }
LABEL_57:
    *(_BYTE *)a3 = 0;
    goto LABEL_19;
  }
  v55 = 0LL;
  v53 = 0LL;
  pv = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(v56, &v55) >= 0 )
  {
    v32 = v55;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    v33 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **))(*(_QWORD *)v32 + 24LL);
    v34 = v33 == CWinRTApplicationView::GetApplication
        ? CWinRTApplicationView::GetApplication(v32, &v53)
        : v33(v32, &v53);
    if ( v34 >= 0 )
    {
      String2 = 0LL;
      v58 = 0LL;
      v59 = 0LL;
      v35 = v53;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
      v58 = -1LL;
      v59 = -1LL;
      v36 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, unsigned __int16 **))(*(_QWORD *)v35 + 32LL);
      if ( v36 == CImmersiveApp::GetApplicationId )
        ApplicationId = CImmersiveApp::GetApplicationId(v35, &String2);
      else
        ApplicationId = v36(v35, &String2);
      if ( ApplicationId < 0 )
        goto LABEL_53;
      v38 = 1;
      *((_BYTE *)a3 + 2) = 1;
      v39 = (IsGameManager *)*((_QWORD *)this + 29);
      if ( !v39
        || ((v40 = *(__int64 (__fastcall **)(IsGameManager *__hidden, const unsigned __int16 *, struct GameConfigInfo *))(*(_QWORD *)v39 + 32LL),
             v40 != IsGameManager::IsGameFromAppId)
          ? (IsGameFromAppId = v40(v39, String2, a3))
          : (IsGameFromAppId = IsGameManager::IsGameFromAppId(v39, String2, a3)),
            IsGameFromAppId < 0) )
      {
        *(_BYTE *)a3 = 0;
      }
      v42 = v53;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      v43 = *(__int64 (__fastcall **)(CImmersiveApp *, __int64, GUID *, LPVOID *))(*(_QWORD *)v42 + 24LL);
      if ( (char *)v43 == (char *)CImmersiveApp::GetWindows )
        Windows = CImmersiveApp::GetWindows(v42, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &pv);
      else
        Windows = v43(v42, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &pv);
      if ( Windows >= 0 )
      {
        v45 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *__hidden, HWND *))(*(_QWORD *)pv + 32LL);
        if ( v45 == CImmersiveApplicationWindow::GetNativeWindow )
          CImmersiveApplicationWindow::GetNativeWindow((CImmersiveApplicationWindow *)pv, &hwnd);
        else
          v45((CImmersiveApplicationWindow *)pv, &hwnd);
      }
      v46 = v53;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      v47 = *(__int64 (__fastcall **)(CImmersiveApp *, __int64, GUID *, LPVOID *))(*(_QWORD *)v46 + 24LL);
      if ( (char *)v47 == (char *)CImmersiveApp::GetWindows )
        v48 = CImmersiveApp::GetWindows(v46, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &pv);
      else
        v48 = v47(v46, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &pv);
      if ( v48 >= 0 )
      {
        v49 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *__hidden, HWND *))(*(_QWORD *)pv + 32LL);
        if ( v49 == CImmersiveApplicationWindow::GetNativeWindow )
          CImmersiveApplicationWindow::GetNativeWindow((CImmersiveApplicationWindow *)pv, &v54);
        else
          v49((CImmersiveApplicationWindow *)pv, &v54);
      }
      v50 = String2;
      if ( String2 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
        if ( !_wcsicmp(StringRawBuffer, v50) )
        {
LABEL_52:
          *a4 = v38;
LABEL_53:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
          goto LABEL_54;
        }
        v50 = String2;
      }
      v52 = (const wchar_t *)WindowsGetStringRawBuffer(qword_180781848, 0LL);
      if ( _wcsicmp(v52, v50) )
        v38 = 0;
      goto LABEL_52;
    }
  }
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
LABEL_20:
  *a6 = v54;
  *a5 = hwnd;
  v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)a3 + 1), 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hwnd,
    v54,
    *(_BYTE *)a3,
    *((_BYTE *)a3 + 1),
    *((_BYTE *)a3 + 2),
    v27,
    *a4,
    v10);
  v30 = v62;
  if ( v62 )
  {
    v62 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v56[0] = 0LL;
  v31 = (*a2)[2];
  if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      a2,
      v28,
      v29);
  }
  else if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a2);
  }
  else
  {
    ((void (__fastcall *)(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **)))v31)(a2);
  }
}
