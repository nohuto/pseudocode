/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18009387C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801826C0 (-Run@-$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Delete_this@?$_Ref_count_obj@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@EEAAXXZ @ 0x180027940 (-_Delete_this@-$_Ref_count_obj@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x1800914CC (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180094078 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180099170 (-IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E4D7C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180176484 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x180177F9C (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x1802753D8 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180275434 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x180275490 (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027551C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1802F5D44 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, struct IImmersiveApplication *a2, __int64 a3)
{
  int v3; // r12d
  CWin32ApplicationView *v6; // rdi
  volatile signed __int32 *v7; // r15
  __int64 v8; // rbx
  int (*v9)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(struct IImmersiveApplication *, __int64, GUID *, CImmersiveApplicationWindow **); // rax
  int Windows; // eax
  __int64 (__fastcall *v17)(CImmersiveApplicationWindow *__hidden, HWND *); // rax
  int v18; // eax
  CImmersiveApplicationWindow *v19; // rcx
  void (__fastcall *v20)(CWin32ApplicationView *); // rax
  CImmersiveApp *v21; // rcx
  CWinRTApplicationView *v22; // rcx
  __int64 (__fastcall *v23)(struct IImmersiveApplication *, __int64, GUID *, CImmersiveApplicationWindow **); // rax
  int v24; // eax
  __int64 (__fastcall *v25)(CImmersiveApplicationWindow *__hidden, HWND *); // rax
  __int64 v26; // rax
  BroadcastDVRComponent *v27; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  __int64 *v29; // rbx
  CWinRTApplicationView *v30; // rdi
  BroadcastDVRComponent *v31; // rcx
  __int64 *v32; // rax
  __int64 *i; // rax
  unsigned int v34; // eax
  __int64 v35; // rdx
  struct BroadcastDVRActiveAppInfo *v36; // rbx
  void (__fastcall *v37)(__int64); // rax
  CImmersiveApplicationWindow *v38; // [rsp+38h] [rbp-69h] BYREF
  CWin32ApplicationView *v39; // [rsp+40h] [rbp-61h] BYREF
  CImmersiveApp *v40; // [rsp+48h] [rbp-59h] BYREF
  CWinRTApplicationView *v41; // [rsp+50h] [rbp-51h] BYREF
  int v42; // [rsp+58h] [rbp-49h] BYREF
  struct BroadcastDVRActiveAppInfo *v43[2]; // [rsp+60h] [rbp-41h] BYREF
  HWND v44; // [rsp+70h] [rbp-31h] BYREF
  HWND v45[2]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v46[8]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v47[24]; // [rsp+90h] [rbp-11h] BYREF
  __int128 v48; // [rsp+A8h] [rbp+7h]
  __int128 v49; // [rsp+B8h] [rbp+17h]
  bool v50; // [rsp+108h] [rbp+67h]
  int v51; // [rsp+120h] [rbp+7Fh] BYREF

  v45[1] = (HWND)-2LL;
  v3 = a3;
  v41 = 0LL;
  v40 = 0LL;
  v6 = *(CWin32ApplicationView **)(a1 + 280);
  v39 = v6;
  if ( v6 )
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_OWORD *)v43 = 0LL;
  v7 = *(volatile signed __int32 **)(a1 + 296);
  v8 = *(_QWORD *)(a1 + 288);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
    v6 = v39;
  }
  v43[1] = (struct BroadcastDVRActiveAppInfo *)v7;
  v43[0] = (struct BroadcastDVRActiveAppInfo *)v8;
  v51 = 0;
  if ( v6 )
  {
    v9 = **(int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))v6;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v6,
              &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
              &v41);
    else
      v10 = v9 == CWin32ApplicationView::QueryInterface
          ? CWin32ApplicationView::QueryInterface(v6, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&v41)
          : ((__int64 (__fastcall *)(CWin32ApplicationView *, GUID *, CWinRTApplicationView **))v9)(
              v6,
              &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
              &v41);
    if ( v10 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, struct IImmersiveApplication **))(*(_QWORD *)v41 + 24LL);
      v12 = v11 == CWinRTApplicationView::GetApplication
          ? CWinRTApplicationView::GetApplication(v41, &v40)
          : v11(v41, &v40);
      if ( v12 >= 0 )
      {
        v13 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IImmersiveApplication *, int *))(*(_QWORD *)v40 + 104LL);
        v14 = v13 == CImmersiveApp::IsEqualByApp ? CImmersiveApp::IsEqualByApp(v40, a2, &v51) : v13(v40, a2, &v51);
        if ( v14 >= 0 && v51 )
        {
          if ( v3 == 8 )
          {
            v44 = 0LL;
            v38 = 0LL;
            v15 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)a2 + 24LL);
            if ( (char *)v15 == (char *)CImmersiveApp::GetWindows )
              Windows = CImmersiveApp::GetWindows(a2, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v38);
            else
              Windows = v15(a2, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v38);
            if ( Windows >= 0 )
            {
              v17 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *__hidden, HWND *))(*(_QWORD *)v38 + 32LL);
              v18 = v17 == CImmersiveApplicationWindow::GetNativeWindow
                  ? CImmersiveApplicationWindow::GetNativeWindow(v38, &v44)
                  : v17(v38, &v44);
              if ( v18 >= 0 && v8 && v44 != *(HWND *)v8 )
              {
                *(_QWORD *)v8 = v44;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
                v23 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)a2 + 24LL);
                if ( (char *)v23 == (char *)CImmersiveApp::GetWindows )
                  v24 = CImmersiveApp::GetWindows(a2, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v38);
                else
                  v24 = v23(a2, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v38);
                if ( v24 >= 0 )
                {
                  v45[0] = 0LL;
                  v25 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *__hidden, HWND *))(*(_QWORD *)v38 + 32LL);
                  if ( v25 == CImmersiveApplicationWindow::GetNativeWindow )
                    CImmersiveApplicationWindow::GetNativeWindow(v38, v45);
                  else
                    v25(v38, v45);
                  *(HWND *)(v8 + 8) = v45[0];
                }
                if ( *(_BYTE *)(v8 + 16) )
                {
                  v26 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                          v47,
                          &v39,
                          v43);
                  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
                    a1 + 256,
                    v26);
                  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v47);
                  v50 = (*(_DWORD *)(v8 + 32) & 2) != 0;
                  BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
                  AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                                      v27,
                                                      (struct BroadcastDVRActiveAppInfo *)v8);
                  BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v8, AppNotificationFlagsFromAppInfo);
                  if ( v50 )
                    *(_DWORD *)(v8 + 32) |= 2u;
                }
              }
            }
            v19 = v38;
            if ( v38 )
            {
              v38 = 0LL;
              (*(void (__fastcall **)(CImmersiveApplicationWindow *))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          else if ( v3 == 6 )
          {
            v29 = **(__int64 ***)(a1 + 240);
            while ( 1 )
            {
              if ( v29 == *(__int64 **)(a1 + 240) )
              {
                v6 = v39;
                goto LABEL_27;
              }
              Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v39, v29 + 4);
              if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v39, &v41) >= 0 )
              {
                v42 = 0;
                v30 = v41;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
                if ( (*(int (__fastcall **)(CWinRTApplicationView *, CImmersiveApp **))(*(_QWORD *)v30 + 24LL))(
                       v30,
                       &v40) >= 0
                  && (*(int (__fastcall **)(CImmersiveApp *, struct IImmersiveApplication *, int *))(*(_QWORD *)v40 + 104LL))(
                       v40,
                       a2,
                       &v42) >= 0
                  && v42 )
                {
                  break;
                }
              }
              if ( !*((_BYTE *)v29 + 25) )
              {
                v32 = (__int64 *)v29[2];
                if ( *((_BYTE *)v32 + 25) )
                {
                  for ( i = (__int64 *)v29[1]; !*((_BYTE *)i + 25) && v29 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                    v29 = i;
                  v29 = i;
                }
                else
                {
                  do
                  {
                    v29 = v32;
                    v32 = (__int64 *)*v32;
                  }
                  while ( !*((_BYTE *)v32 + 25) );
                }
              }
            }
            std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v43, v29 + 5);
            if ( *(_QWORD *)v43[0] && (*((_BYTE *)v43[0] + 16) || (*((_BYTE *)v43[0] + 32) & 2) != 0) )
            {
              v34 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v31, v43[0]);
              BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v35, v34);
            }
            v6 = v39;
            if ( v39 == *(CWin32ApplicationView **)(a1 + 256) )
            {
              v48 = 0LL;
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 256);
              BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
            }
            if ( v6 == *(CWin32ApplicationView **)(a1 + 280) )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 288) + 32LL) & 4) != 0 && *(_BYTE *)(a1 + 357) )
              {
                *(_BYTE *)(a1 + 357) = 0;
                BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
              }
              v49 = 0LL;
              std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 280);
            }
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
              a1 + 240,
              v46,
              v29);
            v7 = (volatile signed __int32 *)v43[1];
          }
        }
      }
    }
  }
LABEL_27:
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      v36 = v43[1];
      (**(void (__fastcall ***)(struct BroadcastDVRActiveAppInfo *))v43[1])(v43[1]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v36 + 3) )
      {
        v37 = *(void (__fastcall **)(__int64))(*(_QWORD *)v43[1] + 8LL);
        if ( v37 == std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::_Delete_this )
          std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::_Delete_this((__int64)v43[1]);
        else
          ((void (__fastcall *)(struct BroadcastDVRActiveAppInfo *, void (__fastcall *)(__int64)))v37)(
            v43[1],
            std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::_Delete_this);
      }
    }
    v6 = v39;
  }
  if ( v6 )
  {
    v39 = 0LL;
    v20 = *(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
    }
    else if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v6,
        a2,
        a3);
    }
    else
    {
      v20(v6);
    }
  }
  v21 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v22 + 16LL))(v22);
  }
}
