/*
 * XREFs of ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x180392470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@AEAV_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEAV_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_@@@Z @ 0x1803921D4 (--$QueueTask@AEAV_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnMessage(IUnknown **this, int a2, void *a3, int a4)
{
  int v5; // edx
  DWORD CurrentThreadId; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *ppvOut[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a2 - 798;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      LODWORD(ppvOut[1]) = HIWORD(a4);
      ppvOut[0] = a3;
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::QueueTask<_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_ &>(
        v8,
        v7,
        CurrentThreadId,
        ppvOut);
    }
  }
  else if ( IsCompositionActive() )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *(this - 7),
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 120LL))(ppvOut[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  }
  return 0LL;
}
