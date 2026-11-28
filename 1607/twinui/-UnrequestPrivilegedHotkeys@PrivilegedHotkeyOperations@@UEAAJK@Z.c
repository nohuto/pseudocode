/*
 * XREFs of ?UnrequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJK@Z @ 0x1800CA5B0
 * Callers:
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x180091380 (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CA4C4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DD644 (--$As@UIServiceProvider@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109380 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014C500 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PrivilegedHotkeyOperations::UnrequestPrivilegedHotkeys(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  CImmersiveShellComponent *v5; // rbx
  int (*v6)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int Service; // eax
  __int64 (__fastcall *v8)(CImmersiveWindowMessageService *__hidden, unsigned int); // rax
  int v9; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CImmersiveWindowMessageService *v14; // [rsp+60h] [rbp+20h] BYREF
  struct IInspectable *v15; // [rsp+70h] [rbp+30h] BYREF
  CImmersiveShellComponent *v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  Microsoft::WRL::WeakRef::As<IInspectable>(this + 6, &v15);
  if ( !v15 )
  {
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F7,
      (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)0x80070490LL,
      v12);
    goto LABEL_12;
  }
  v16 = 0LL;
  v3 = Microsoft::WRL::ComPtr<IInspectable>::As<IServiceProvider>(&v15, &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v3,
      v12);
    goto LABEL_11;
  }
  v14 = 0LL;
  v5 = v16;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  v6 = *(int (**)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v5 + 24LL);
  if ( v6 == CImmersiveShellComponent::QueryService )
    Service = CImmersiveShellComponent::QueryService(
                v5,
                &IID_IImmersiveWindowMessageService,
                &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                (void **)&v14);
  else
    Service = ((__int64 (__fastcall *)(CImmersiveShellComponent *, GUID *, GUID *, CImmersiveWindowMessageService **))v6)(
                v5,
                &IID_IImmersiveWindowMessageService,
                &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                &v14);
  v4 = Service;
  if ( Service < 0 )
  {
    v11 = 508LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)v4,
      v12);
    goto LABEL_10;
  }
  v8 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, unsigned int))(*(_QWORD *)v14 + 64LL);
  if ( v8 == CImmersiveWindowMessageService::UnrequestHotkeys )
    v9 = CImmersiveWindowMessageService::UnrequestHotkeys(v14, a2);
  else
    v9 = v8(v14, a2);
  v4 = v9;
  if ( v9 < 0 )
  {
    v11 = 511LL;
    goto LABEL_19;
  }
  v4 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
LABEL_12:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
  return v4;
}
