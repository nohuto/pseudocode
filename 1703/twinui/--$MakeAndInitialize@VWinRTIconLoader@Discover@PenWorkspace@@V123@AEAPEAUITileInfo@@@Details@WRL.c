/*
 * XREFs of ??$MakeAndInitialize@VWinRTIconLoader@Discover@PenWorkspace@@V123@AEAPEAUITileInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTIconLoader@Discover@PenWorkspace@@AEAPEAUITileInfo@@@Z @ 0x180373064
 * Callers:
 *     ?RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z @ 0x1803739F4 (-RuntimeClassInitialize@WinRTRecentItem@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0WinRTIconLoader@Discover@PenWorkspace@@QEAA@XZ @ 0x1803731C4 (--0WinRTIconLoader@Discover@PenWorkspace@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z @ 0x1803742F8 (-RuntimeClassInitialize@WinRTIconLoader@Discover@PenWorkspace@@QEAAJPEAUITileInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenWorkspace::Discover::WinRTIconLoader,PenWorkspace::Discover::WinRTIconLoader,ITileInfo * &>(
        PenWorkspace::Discover::WinRTIconLoader **ppvObject,
        ITileInfo **arg1)
{
  PenWorkspace::Discover::WinRTIconLoader *v4; // rax
  int v5; // edi
  PenWorkspace::Discover::WinRTIconLoader *v6; // rax
  PenWorkspace::Discover::WinRTIconLoader *v7; // rbx
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::WinRTIconLoader> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<PenWorkspace::Discover::WinRTIconLoader> allocator; // [rsp+50h] [rbp+18h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (PenWorkspace::Discover::WinRTIconLoader *)operator new(0x88uLL, &std::nothrow);
  if ( v4 )
  {
    PenWorkspace::Discover::WinRTIconLoader::WinRTIconLoader(v4);
    v7 = v6;
    object.ptr_ = v6;
    allocator.buffer_ = 0LL;
    v5 = PenWorkspace::Discover::WinRTIconLoader::RuntimeClassInitialize(v6, *arg1);
    if ( v5 >= 0 )
    {
      if ( v7 )
        v7->AddRef(v7);
      *ppvObject = v7;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v5;
}
