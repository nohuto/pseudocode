/*
 * XREFs of ?RuntimeClassInitialize@CDCompRootThumbnail@@QEAAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x18018D520
 * Callers:
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x18018D398 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompRootThumbnail::RuntimeClassInitialize(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _QWORD *v4; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_QWORD *)(a1 + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 73LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 88LL))(*v4, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 74LL;
    goto LABEL_8;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, *v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 75LL;
    goto LABEL_8;
  }
  return v9;
}
