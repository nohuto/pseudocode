/*
 * XREFs of ?SubscribeToServices@CFullScreenManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180072330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::SubscribeToServices(CFullScreenManager *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct IImmersiveMonitorNotification *v6; // rdx
  unsigned int *v7; // r8
  __int64 (__fastcall *v8)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitorNotification *, unsigned int *); // rax
  int v9; // eax
  int v11; // eax
  __int64 v12; // rbx
  HRESULT Service; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  __int64 v16; // rcx
  char *v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  IUnknown **p_punk; // [rsp+20h] [rbp-20h]
  CImmersiveMonitorManager *v21[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *punk; // [rsp+70h] [rbp+30h] BYREF
  __int64 v24; // [rsp+78h] [rbp+38h] BYREF

  if ( IsPPIEdition() )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v24);
    v5 = v11;
    if ( v11 >= 0 )
    {
      punk = 0LL;
      v12 = v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      p_punk = &punk;
      Service = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *))(*(_QWORD *)v12 + 72LL))(
                  v12,
                  0LL,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
      v5 = Service;
      if ( Service >= 0 )
      {
        v15 = (_QWORD *)((char *)this + 160);
        v16 = *((_QWORD *)this + 20);
        if ( v16 )
        {
          *v15 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        Service = IUnknown_QueryService(
                    punk,
                    &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                    &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                    (void **)this + 20);
        v5 = Service;
        if ( Service >= 0 )
        {
          if ( this == (CFullScreenManager *)16 )
            v17 = 0LL;
          else
            v17 = (char *)this + 72;
          Service = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v15 + 24LL))(
                      *v15,
                      v17,
                      (char *)this + 148);
          v5 = Service;
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
            goto LABEL_2;
          }
          v14 = 95LL;
        }
        else
        {
          v14 = 94LL;
        }
      }
      else
      {
        v14 = 92LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        (const char *)(unsigned int)Service,
        (int)&punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        (const char *)(unsigned int)v11,
        (int)p_punk);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    return v5;
  }
LABEL_2:
  v21[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v21);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    v18 = (unsigned int)v4;
    v19 = 99LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)v18,
      (int)p_punk);
    goto LABEL_9;
  }
  if ( this == (CFullScreenManager *)16 )
    v6 = 0LL;
  else
    v6 = (CFullScreenManager *)((char *)this + 80);
  v7 = (unsigned int *)((char *)this + 152);
  v8 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitorNotification *, unsigned int *))(*(_QWORD *)v21[0] + 24LL);
  if ( v8 == CImmersiveMonitorManager::Register )
    v9 = CImmersiveMonitorManager::Register(v21[0], v6, v7);
  else
    v9 = v8(v21[0], v6, v7);
  v5 = v9;
  if ( v9 < 0 )
  {
    v18 = (unsigned int)v9;
    v19 = 100LL;
    goto LABEL_31;
  }
  v5 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v21);
  return v5;
}
