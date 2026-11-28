/*
 * XREFs of ?SubscribeToServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008B770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WaitForReconstitution@CApplicationManager@@UEAAJXZ @ 0x18007B500 (-WaitForReconstitution@CApplicationManager@@UEAAJXZ.c)
 *     ?RegisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z @ 0x1800FEE90 (-RegisterConstraints@WindowManagementEvents@@UEAAJPEAUIWindowManagementConstraintsEvents@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIEnterpriseIdChangeNotificationProvider@@P81@EAAJPEAUIEnterpriseIdChangeNotification@@PEAK@ZP81@EAAJK@ZPEAVCApplicationViewManager@@@SmartCookie@@QEAAJPEAUIEnterpriseIdChangeNotificationProvider@@P81@EAAJPEAUIEnterpriseIdChangeNotification@@PEAK@ZP81@EAAJK@ZPEAVCApplicationViewManager@@@Z @ 0x18013436C (--$Register@UIEnterpriseIdChangeNotificationProvider@@P81@EAAJPEAUIEnterpriseIdChangeNotificatio.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVCApplicationViewManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVCApplicationViewManager@@@Z @ 0x18013442C (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotifica.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationViewManager::SubscribeToServices(
        CApplicationViewManager *this,
        struct IServiceProvider *a2)
{
  _QWORD *v4; // r15
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  char *v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // r14d
  struct IWindowManagementConstraintsEvents *v12; // rdx
  WindowManagementEvents *v13; // rcx
  __int64 (__fastcall *v14)(WindowManagementEvents *__hidden, struct IWindowManagementConstraintsEvents *); // rax
  int v15; // eax
  int v16; // eax
  __int64 (*v17)(void); // rax
  int v18; // eax
  int v19; // eax
  int v20; // r8d
  int v21; // r9d
  int v22; // eax
  int v23; // r8d
  int v24; // r9d
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v34; // [rsp+70h] [rbp+30h] BYREF
  __int64 v35; // [rsp+78h] [rbp+38h] BYREF
  CApplicationManager *v36; // [rsp+80h] [rbp+40h] BYREF

  v4 = (_QWORD *)((char *)this + 464);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 58);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationManager,
         &GUID_a63390e7_2828_46fb_9af0_fe36eae5bae0,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v26 = 59LL;
LABEL_30:
    v27 = (unsigned int)v5;
    goto LABEL_32;
  }
  v7 = *((_QWORD *)this + 59);
  if ( v7 )
  {
    *((_QWORD *)this + 59) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IClassicWindowManager,
         &GUID_c16c342e_f6f2_4a8e_86c6_74a6ae2a8a84,
         (char *)this + 472);
  v6 = v5;
  if ( v5 < 0 )
  {
    v26 = 60LL;
    goto LABEL_30;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         (char *)this + 480);
  v6 = v5;
  if ( v5 < 0 )
  {
    v26 = 61LL;
    goto LABEL_30;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 64);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 512);
  v6 = v5;
  if ( v5 < 0 )
  {
    v26 = 62LL;
    goto LABEL_30;
  }
  v8 = (char *)this + 520;
  v9 = *((_QWORD *)this + 65);
  if ( v9 )
  {
    *(_QWORD *)v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_b936799a_0611_4f73_bb37_a7e7ee015e67,
          &GUID_b936799a_0611_4f73_bb37_a7e7ee015e67,
          (char *)this + 520);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( this == (CApplicationViewManager *)56 )
      v12 = 0LL;
    else
      v12 = (CApplicationViewManager *)((char *)this + 88);
    v13 = *(WindowManagementEvents **)v8;
    v14 = *(__int64 (__fastcall **)(WindowManagementEvents *__hidden, struct IWindowManagementConstraintsEvents *))(**(_QWORD **)v8 + 40LL);
    if ( v14 == WindowManagementEvents::RegisterConstraints )
      v15 = WindowManagementEvents::RegisterConstraints(v13, v12);
    else
      v15 = v14(v13, v12);
    v6 = v15;
    if ( v15 >= 0 )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v16 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, CApplicationManager **))*v4)(
              *v4,
              &GUID_371e4246_3f0a_4ec6_a471_4d35f63b1164,
              &v36);
      v6 = v16;
      if ( v16 < 0 )
      {
        v28 = (unsigned int)v16;
        v29 = 74LL;
      }
      else
      {
        v17 = *(__int64 (**)(void))(*(_QWORD *)v36 + 24LL);
        if ( (char *)v17 == (char *)CApplicationManager::WaitForReconstitution )
          v18 = CApplicationManager::WaitForReconstitution(v36);
        else
          v18 = v17();
        v6 = v18;
        if ( v18 >= 0 )
        {
          v35 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
          v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                  a2,
                  &IID_IImmersiveApplicationNotificationService,
                  &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                  &v35);
          v6 = v19;
          if ( v19 < 0 )
          {
            v30 = 79LL;
          }
          else
          {
            v19 = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),CApplicationViewManager *>(
                    (int)this + 280,
                    v35,
                    v20,
                    v21,
                    (__int64)this - 56);
            v6 = v19;
            if ( v19 >= 0 )
            {
              v34 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
              v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                      a2,
                      &GUID_f42f750a_64a8_4190_951d_c6f7ef4e4ba1,
                      &GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f,
                      &v34);
              v6 = v22;
              if ( v22 < 0 )
              {
                v31 = 88LL;
              }
              else
              {
                v22 = SmartCookie::Register<IEnterpriseIdChangeNotificationProvider,long (IEnterpriseIdChangeNotificationProvider::*)(IEnterpriseIdChangeNotification *,unsigned long *),long (IEnterpriseIdChangeNotificationProvider::*)(unsigned long),CApplicationViewManager *>(
                        (int)this + 168,
                        v34,
                        v23,
                        v24,
                        (__int64)this - 56);
                v6 = v22;
                if ( v22 >= 0 )
                {
                  v6 = 0;
LABEL_24:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_25:
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
LABEL_26:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
                  return v6;
                }
                v31 = 93LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v31,
                (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
                (const char *)(unsigned int)v22,
                v32);
              goto LABEL_24;
            }
            v30 = 84LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v19,
            v32);
          goto LABEL_25;
        }
        v28 = (unsigned int)v18;
        v29 = 75LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)v28,
        v32);
      goto LABEL_26;
    }
    v27 = (unsigned int)v15;
    v26 = 65LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v27,
      v32);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3F,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v10,
    v32);
  return v11;
}
