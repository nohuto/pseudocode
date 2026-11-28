/*
 * XREFs of ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x180157280
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::SubscribeToServices(CApplicationPreLaunch *this, struct IServiceProvider *a2)
{
  struct IUnknown *v4; // rbx
  __int64 v5; // r9
  int v6; // edi
  unsigned int *v7; // r8
  __int64 (__fastcall *v8)(CApplicationManager *, struct IUnknown *, unsigned int *); // rax
  int v9; // eax
  CApplicationManager *v11; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  v4 = 0LL;
  LODWORD(v11) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &SID_ImmersiveApplicationArrayService,
                   &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                   (char *)this + 104);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
         (const unsigned __int16 *)0x246,
         v5,
         0LL) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationManager **))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v11);
    if ( v6 >= 0 )
    {
      if ( this != (CApplicationPreLaunch *)32 )
        v4 = (struct IUnknown *)((char *)this + 80);
      v7 = (unsigned int *)((char *)this + 96);
      v8 = *(__int64 (__fastcall **)(CApplicationManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v11 + 24LL);
      if ( v8 == CApplicationManager::Register )
        v9 = CApplicationManager::Register(v11, v4, v7);
      else
        v9 = v8(v11, v4, v7);
      v6 = v9;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)v11;
  }
  return (unsigned int)v6;
}
