/*
 * XREFs of ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z @ 0x1800A50B8
 * Callers:
 *     ?CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A53E8 (-CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0TabletModeCoverWindow@@QEAA@XZ @ 0x180054BE0 (--0TabletModeCoverWindow@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x180054FD0 (-RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A52B0 (-InternalRelease@-$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeCoverWindow,TabletModeCoverWindow,IUnknown * &>(
        TabletModeCoverWindow **result,
        IUnknown **<args_0>)
{
  TabletModeCoverWindow *v4; // rax
  IUnknown *v5; // rdx
  TabletModeCoverWindow *v6; // rax
  TabletModeCoverWindow *v7; // rbx
  int v8; // edi
  Microsoft::WRL::ComPtr<TabletModeCoverWindow> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<TabletModeCoverWindow> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (TabletModeCoverWindow *)operator new(0xE8uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    TabletModeCoverWindow::TabletModeCoverWindow(v4);
    v5 = *<args_0>;
    v7 = v6;
    object.ptr_ = v6;
    v8 = TabletModeCoverWindow::RuntimeClassInitialize(v6, v5);
    if ( v8 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement(&v7->refcount_);
      *result = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
