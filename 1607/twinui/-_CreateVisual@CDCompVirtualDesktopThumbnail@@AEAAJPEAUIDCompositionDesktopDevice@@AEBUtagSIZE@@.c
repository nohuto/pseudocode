/*
 * XREFs of ?_CreateVisual@CDCompVirtualDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@@Z @ 0x180347D98
 * Callers:
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180346968 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::_CreateVisual(
        CDCompVirtualDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3)
{
  _QWORD *v3; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const struct tagSIZE *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v3 = (_QWORD *)((char *)this + 128);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v6 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    v8 = DwmpCreateSharedVirtualDesktopVisual(*((_QWORD *)this + 73), a2, &v12, (char *)this + 608);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, const struct tagSIZE *, __int64))(*(_QWORD *)*v3 + 128LL))(*v3, v12, 1LL);
      v7 = v8;
      if ( v8 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
        return v7;
      }
      v9 = 2483LL;
    }
    else
    {
      v9 = 2482LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B0,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
