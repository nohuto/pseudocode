/*
 * XREFs of ?InitThumbnailFactory@CDragVisual@@UEAAJXZ @ 0x18055D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDragVisual::InitThumbnailFactory(IUnknown **this)
{
  HRESULT v1; // ebx
  __int64 *v2; // rsi
  void *v4; // rbx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (__int64 *)(this + 6);
  if ( !this[6] )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v1 = IUnknown_QueryService(
           *(this - 1),
           (const GUID *const)&SID_SwitchThumbnailDeviceManager,
           &GUID_00af9226_143e_415f_88ef_d9126949e967,
           &ppvOut);
    if ( v1 >= 0 )
    {
      v4 = ppvOut;
      Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(v2);
      v1 = (*(__int64 (__fastcall **)(void *, IUnknown *, __int64, __int64 *))(*(_QWORD *)v4 + 56LL))(
             v4,
             this[16],
             1LL,
             v2);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v1;
}
