/*
 * XREFs of ?RequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800CA6B0
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800940BC (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CA4C4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ @ 0x1800CC618 (--1SyncIamAccess@IamAccess@@QEAA@XZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DD644 (--$As@UIServiceProvider@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109220 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014C500 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PrivilegedHotkeyOperations::RequestPrivilegedHotkeys(
        PrivilegedHotkeyOperations *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        CImmersiveWindowMessageService *a5)
{
  unsigned int *v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  CImmersiveShellComponent *v12; // rbx
  int (*v13)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int Service; // eax
  __int64 (__fastcall *v15)(CImmersiveWindowMessageService *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v16; // eax
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+20h] [rbp-30h]
  CImmersiveShellComponent *v20; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v21[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IInspectable *v23; // [rsp+80h] [rbp+30h] BYREF

  v21[1] = (RTL_SRWLOCK *)-2LL;
  v9 = (unsigned int *)a5;
  *(_DWORD *)a5 = 0;
  v23 = 0LL;
  Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)this + 6, &v23);
  if ( v23 )
  {
    v20 = 0LL;
    v10 = Microsoft::WRL::ComPtr<IInspectable>::As<IServiceProvider>(&v23, &v20);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E5,
        (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
        (const char *)(unsigned int)v10,
        v18);
    }
    else
    {
      a5 = 0LL;
      v12 = v20;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a5);
      v13 = *(int (**)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL);
      if ( v13 == CImmersiveShellComponent::QueryService )
        Service = CImmersiveShellComponent::QueryService(
                    v12,
                    &IID_IImmersiveWindowMessageService,
                    &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                    (void **)&a5);
      else
        Service = ((__int64 (__fastcall *)(CImmersiveShellComponent *, GUID *, GUID *, CImmersiveWindowMessageService **))v13)(
                    v12,
                    &IID_IImmersiveWindowMessageService,
                    &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                    &a5);
      v11 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E8,
          (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
          (const char *)(unsigned int)Service,
          v18);
      }
      else
      {
        IamAccess::TakeIamAccess(*((RTL_SRWLOCK **)this + 5), v21);
        v15 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)a5 + 56LL);
        v19 = (int)v9;
        if ( v15 == CImmersiveWindowMessageService::RequestHotkeys )
          v16 = CImmersiveWindowMessageService::RequestHotkeys(a5, a2, a3, a4, v9);
        else
          v16 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, struct IImmersiveWindowMessageNotification *))v15)(
                  a5,
                  a2,
                  a3,
                  a4);
        v11 = v16;
        if ( v16 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EF,
            (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
            (const char *)(unsigned int)v16,
            v19);
        else
          v11 = 0;
        IamAccess::SyncIamAccess::~SyncIamAccess((IamAccess::SyncIamAccess *)v21);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  }
  else
  {
    v11 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)0x80070490LL,
      v18);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
  return v11;
}
