/*
 * XREFs of ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180472254
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x180471D98 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall AppResizeData::ComputeRightMinWidthMagnetRect(
        AppResizeData *this,
        Geometry::CRect *rightMinWidthMagnetRect)
{
  int v4; // eax
  IAppLayout *ptr; // rbx
  int v6; // esi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  DEVICE_SCALE_FACTOR scaleFactor; // r10d
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  Microsoft::WRL::ComPtr<IAppLayoutItem> rightItem; // [rsp+30h] [rbp-50h] BYREF
  Geometry::CRect workAreaRect; // [rsp+38h] [rbp-48h]
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  *rightMinWidthMagnetRect = 0LL;
  this->m_appLayout.ptr_->GetLayoutEnv(this->m_appLayout.ptr_, &layoutEnv);
  workAreaRect = (Geometry::CRect)layoutEnv.rcWorkArea;
  v4 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv);
  rightItem.ptr_ = 0LL;
  ptr = this->m_appLayout.ptr_;
  v6 = v4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightItem);
  v7 = ptr->GetItemOfType(
         ptr,
         1u,
         ALIT_APP|ALIT_BUFFER,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         (void **)&rightItem.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = rightItem.ptr_->GetMinWidth(rightItem.ptr_, &layoutEnv);
    scaleFactor = layoutEnv.scaleFactor;
    v11 = (unsigned __int64)(439804651200LL * layoutEnv.scaleFactor) >> 32;
    *rightMinWidthMagnetRect = workAreaRect;
    v12 = ((unsigned int)v11 >> 31) + (v11 >> 5) + 2 * (scaleFactor / 100);
    if ( v9 > v12 )
      v12 = v9;
    v13 = layoutEnv.rcWorkArea.right - v6 / 2 - v12;
    rightMinWidthMagnetRect->left = v13;
    rightMinWidthMagnetRect->right = v13 + 175 * scaleFactor / 100;
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE6u,
      "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rightItem);
  return v8;
}
