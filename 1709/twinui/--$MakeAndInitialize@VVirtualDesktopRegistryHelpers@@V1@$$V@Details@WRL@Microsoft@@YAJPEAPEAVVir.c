/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRegistryHelpers@@@Z @ 0x18006A050
 * Callers:
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180069FA4 (-VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0VirtualDesktopRegistryHelpers@@QEAA@XZ @ 0x18006AB58 (--0VirtualDesktopRegistryHelpers@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ @ 0x18006ABA8 (-RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AEBC (-InternalRelease@-$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopRegistryHelpers,VirtualDesktopRegistryHelpers,>(
        VirtualDesktopRegistryHelpers **result)
{
  VirtualDesktopRegistryHelpers *v2; // rax
  VirtualDesktopRegistryHelpers *v3; // rax
  VirtualDesktopRegistryHelpers *v4; // rbx
  int v5; // edi
  Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<VirtualDesktopRegistryHelpers> allocator; // [rsp+48h] [rbp+10h]

  *result = 0LL;
  v2 = (VirtualDesktopRegistryHelpers *)operator new(0x20uLL, &std::nothrow);
  if ( v2 )
  {
    VirtualDesktopRegistryHelpers::VirtualDesktopRegistryHelpers(v2);
    v4 = v3;
    object.ptr_ = v3;
    allocator.buffer_ = 0LL;
    v5 = VirtualDesktopRegistryHelpers::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      if ( v4 )
        _InterlockedIncrement(&v4->refcount_);
      *result = v4;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
