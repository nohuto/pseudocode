/*
 * XREFs of ?UnsubscribeFromServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x18027B160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibilityDock::UnsubscribeFromServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  IServiceProvider_vtbl *v5; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)this + 34) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 32LL))(*((_QWORD *)this + 16));
    *((_DWORD *)this + 34) = 0;
  }
  if ( *((_DWORD *)this + 38) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 32LL))(*((_QWORD *)this + 18));
    *((_DWORD *)this + 38) = 0;
  }
  v4 = a2->__vftable;
  v8 = 0LL;
  if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v4->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v8) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *((unsigned int *)this + 23));
  v5 = a2->__vftable;
  v7 = 0LL;
  if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v5->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v7) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 24));
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  return 0LL;
}
