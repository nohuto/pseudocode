/*
 * XREFs of ??$MakeAndInitialize@VDesktopIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180458CF4
 * Callers:
 *     ?RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045964C (-RuntimeClassInitialize@DesktopRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0IconLoader@Discover@PenWorkspace@@QEAA@XZ @ 0x180458F70 (--0IconLoader@Discover@PenWorkspace@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x18045A3EC (-RuntimeClassInitialize@DesktopIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::DesktopIconLoader,PenWorkspace::Discover::DesktopIconLoader,ITileInfo * &>(
        PenWorkspace::Discover::DesktopIconLoader **a1,
        struct ITileInfo **a2)
{
  PenWorkspace::Discover::DesktopIconLoader *v4; // rax
  PenWorkspace::Discover::DesktopIconLoader *v5; // rbx
  int v6; // edi
  PenWorkspace::Discover::DesktopIconLoader *v8; // [rsp+50h] [rbp+8h] BYREF
  PenWorkspace::Discover::DesktopIconLoader *v9; // [rsp+60h] [rbp+18h] BYREF
  PenWorkspace::Discover::DesktopIconLoader *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v4 = (PenWorkspace::Discover::DesktopIconLoader *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  v10 = v4;
  if ( v4 )
  {
    PenWorkspace::Discover::IconLoader::IconLoader(v4);
    *(_QWORD *)v5 = &PenWorkspace::Discover::DesktopIconLoader::`vftable';
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    v9 = v5;
    v8 = 0LL;
    v6 = PenWorkspace::Discover::DesktopIconLoader::RuntimeClassInitialize(v5, *a2);
    if ( v6 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(PenWorkspace::Discover::DesktopIconLoader *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>((void **)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
