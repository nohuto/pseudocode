/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z @ 0x18007B5C0
 * Callers:
 *     ?PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ @ 0x1800FF070 (-PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180102380 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CTrustedComponentForegroundControl@@SAJPEAUIImmersiveApplicationManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CD5C0 (-s_CreateInstance@CTrustedComponentForegroundControl@@SAJPEAUIImmersiveApplicationManager@@AEBU_.c)
 *     ?InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x1800FF210 (-InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJPEAUITrustedComponentF.c)
 *     ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x180101D00 (-InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentFore.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::InitializeTrustedComponentForegroundControl(
        CApplicationManager *this,
        const struct _GUID *a2)
{
  HRESULT Instance; // ebx
  unsigned int v5; // r8d
  struct CApplicationManager::TRUSTED_COMPONENT_REGISTRATION near **i; // r9
  __int64 v7; // rax
  LPVOID *ppv; // rdi
  LPVOID v9; // rcx
  struct IImmersiveApplicationManager *v10; // rbx
  const struct _GUID *v11; // rdx
  CShellSnapComponent *v12; // rcx
  __int64 (__fastcall *v13)(WindowManagementEvents *__hidden, struct ITrustedComponentForegroundControl *); // rax
  HRESULT v14; // eax
  struct ITrustedComponentForegroundControl *v16; // [rsp+60h] [rbp+18h] BYREF

  Instance = -2147024891;
  v5 = 0;
  for ( i = &CApplicationManager::s_rgTrustedComponentRegMap; ; i += 2 )
  {
    v7 = *(_QWORD *)*i - *(_QWORD *)&a2->Data1;
    if ( !v7 )
      v7 = *((_QWORD *)*i + 1) - *(_QWORD *)a2->Data4;
    if ( !v7 )
      break;
    if ( ++v5 >= 0xA )
      return (unsigned int)Instance;
  }
  ppv = (LPVOID *)(&CApplicationManager::s_rgTrustedComponentRegMap + 2 * v5 + 1);
  v9 = *ppv;
  if ( *ppv )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Instance = CoCreateInstance(a2, 0LL, 0x401u, &GUID_5fefbb8e_82c3_4ec4_93a0_05c4b9fcd4cd, ppv);
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    if ( this == (CApplicationManager *)232 )
      v10 = 0LL;
    else
      v10 = (CApplicationManager *)((char *)this - 112);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    Instance = CTrustedComponentForegroundControl::s_CreateInstance(v10, v11, (void **)&v16);
    if ( Instance >= 0 )
    {
      v12 = (CShellSnapComponent *)*ppv;
      v13 = *(__int64 (__fastcall **)(WindowManagementEvents *__hidden, struct ITrustedComponentForegroundControl *))(*(_QWORD *)*ppv + 24LL);
      if ( v13 == CShellSnapComponent::InitializeTrustedComponentForegroundControl )
      {
        v14 = CShellSnapComponent::InitializeTrustedComponentForegroundControl(v12, v16);
      }
      else if ( v13 == WindowManagementEvents::InitializeTrustedComponentForegroundControl )
      {
        v14 = WindowManagementEvents::InitializeTrustedComponentForegroundControl(v12, v16);
      }
      else
      {
        v14 = v13(v12, v16);
      }
      Instance = v14;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  }
  return (unsigned int)Instance;
}
