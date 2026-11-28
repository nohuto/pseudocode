/*
 * XREFs of ?SetSite@XamlLauncherState@@UEAAJPEAUIUnknown@@@Z @ 0x1800FA220
 * Callers:
 *     ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FD800 (-SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::SetSite(XamlLauncherState *this, struct IUnknown *a2)
{
  void **v4; // r14
  HRESULT Service; // eax
  unsigned __int32 v6; // edi
  struct IImmersiveWindowMessageNotification *v7; // r8
  CImmersiveWindowMessageService *v8; // rcx
  unsigned int *v9; // r9
  int (*v10)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v11; // eax
  char *v12; // r14
  CImmersiveSessionIdleDetector *v13; // rcx
  struct IImmersiveSessionIdleNotification *v14; // rdx
  unsigned int *v15; // r8
  __int64 (__fastcall *v16)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    if ( *((_DWORD *)this + 64) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 32LL))(*((_QWORD *)this + 33));
      *((_DWORD *)this + 64) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
    if ( *((_DWORD *)this + 65) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 40LL))(*((_QWORD *)this + 13));
      *((_DWORD *)this + 65) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
    return 0LL;
  }
  v4 = (void **)((char *)this + 264);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
  Service = IUnknown_QueryService(
              a2,
              &IID_IImmersiveWindowMessageService,
              &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
              v4);
  v6 = Service;
  if ( Service < 0 )
  {
    v21 = 216LL;
LABEL_17:
    v22 = (unsigned int)Service;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)v22,
      v23);
    return v6;
  }
  if ( this )
    v7 = (XamlLauncherState *)((char *)this + 32);
  else
    v7 = 0LL;
  v8 = (CImmersiveWindowMessageService *)*v4;
  v9 = (unsigned int *)((char *)this + 256);
  v10 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)*v4 + 24LL);
  if ( v10 == CImmersiveWindowMessageService::Register )
    v11 = CImmersiveWindowMessageService::Register(v8, 0, v7, v9);
  else
    v11 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD, struct IImmersiveWindowMessageNotification *, unsigned int *))v10)(
            v8,
            0LL,
            v7,
            v9);
  v6 = v11;
  if ( v11 < 0 )
  {
    v22 = (unsigned int)v11;
    v21 = 217LL;
    goto LABEL_19;
  }
  v12 = (char *)this + 104;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  Service = IUnknown_QueryService(
              a2,
              &IID_IImmersiveSessionIdleDetector,
              &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
              (void **)this + 13);
  v6 = Service;
  if ( Service < 0 )
  {
    v21 = 219LL;
    goto LABEL_17;
  }
  v13 = *(CImmersiveSessionIdleDetector **)v12;
  v14 = (XamlLauncherState *)((char *)this + 40);
  v15 = (unsigned int *)((char *)this + 260);
  v16 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *))(**(_QWORD **)v12 + 32LL);
  if ( v16 == CImmersiveSessionIdleDetector::Register )
    v17 = CImmersiveSessionIdleDetector::Register(v13, v14, v15);
  else
    v17 = v16(v13, v14, v15);
  v6 = v17;
  if ( v17 < 0 )
  {
    v22 = (unsigned int)v17;
    v21 = 220LL;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v18 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->QueryInterface)(
          a2,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (char *)this + 112);
  v19 = v18;
  if ( v18 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDE,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v18,
    v23);
  return v19;
}
