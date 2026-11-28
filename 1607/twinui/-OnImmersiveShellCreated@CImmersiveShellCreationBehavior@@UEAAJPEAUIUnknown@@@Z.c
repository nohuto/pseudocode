/*
 * XREFs of ?OnImmersiveShellCreated@CImmersiveShellCreationBehavior@@UEAAJPEAUIUnknown@@@Z @ 0x18015D490
 * Callers:
 *     <none>
 * Callees:
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18010B540 (-PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x18015D654 (-_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellCreated(
        CImmersiveShellCreationBehavior *this,
        struct IUnknown *a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(CImmersiveShellHookService *, WPARAM, LPARAM); // rax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v3 = CImmersiveShellCreationBehavior::_ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 24));
  if ( v3 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(CImmersiveShellHookService *, WPARAM, LPARAM))(*(_QWORD *)ppvOut + 40LL);
      if ( v4 == CImmersiveShellHookService::PostShellHookMessage )
        CImmersiveShellHookService::PostShellHookMessage((CImmersiveShellHookService *)ppvOut, 7uLL, 0LL);
      else
        ((void (__fastcall *)(void *, __int64))v4)(ppvOut, 7LL);
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v3;
}
