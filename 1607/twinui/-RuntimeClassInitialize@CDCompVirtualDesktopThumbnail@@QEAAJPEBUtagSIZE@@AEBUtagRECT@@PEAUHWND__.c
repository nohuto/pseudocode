/*
 * XREFs of ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180346968
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180344618 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800ABA60 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateVisual@CDCompVirtualDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@@Z @ 0x180347D98 (-_CreateVisual@CDCompVirtualDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(
        CDCompVirtualDesktopThumbnail *this,
        const struct tagSIZE *a2,
        const struct tagRECT *a3,
        HWND a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7)
{
  struct tagSIZE v8; // rax
  struct IDCompositionDesktopDevice *v9; // rax
  const struct tagSIZE *v10; // r8
  int Visual; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct tagSIZE v15; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 73) = a4;
  *((struct tagRECT *)this + 37) = *a3;
  if ( a2 )
    v8 = *a2;
  else
    v8 = (struct tagSIZE)__PAIR64__(a3->bottom - a3->top, a3->right - a3->left);
  v15 = v8;
  v9 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 80LL))(a6);
  Visual = CDCompVirtualDesktopThumbnail::_CreateVisual(this, v9, v10);
  v12 = Visual;
  if ( Visual < 0 )
  {
    v13 = 2454LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Visual);
    return v12;
  }
  Visual = CDCompAbstractThumbnail::RuntimeClassInitialize(this, &v15, a5, a6, a7);
  v12 = Visual;
  if ( Visual < 0 )
  {
    v13 = 2455LL;
    goto LABEL_8;
  }
  return v12;
}
