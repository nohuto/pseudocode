/*
 * XREFs of ?ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x180438824
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x180438580 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall AppResizeData::ComputeLeftMinWidthMagnetRect(
        AppResizeData *this,
        Geometry::CRect *leftMinWidthMagnetRect)
{
  int left; // r14d
  int right; // edi
  int v6; // eax
  IAppLayout *ptr; // rbx
  int v8; // r15d
  HRESULT v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  DEVICE_SCALE_FACTOR scaleFactor; // r10d
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  Microsoft::WRL::ComPtr<IAppLayoutItem> leftItem; // [rsp+30h] [rbp-50h] BYREF
  Geometry::CRect workAreaRect; // [rsp+38h] [rbp-48h]
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  *leftMinWidthMagnetRect = 0LL;
  this->m_appLayout.ptr_->GetLayoutEnv(this->m_appLayout.ptr_, &layoutEnv);
  left = layoutEnv.rcWorkArea.left;
  right = layoutEnv.rcWorkArea.right;
  workAreaRect = (Geometry::CRect)layoutEnv.rcWorkArea;
  v6 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv);
  leftItem.ptr_ = 0LL;
  ptr = this->m_appLayout.ptr_;
  v8 = v6;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
  v9 = ptr->GetItemOfType(
         ptr,
         0,
         ALIT_APP|ALIT_BUFFER,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         (void **)&leftItem.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = leftItem.ptr_->GetMinWidth(leftItem.ptr_, &layoutEnv, right - left - v8);
    scaleFactor = layoutEnv.scaleFactor;
    v13 = (unsigned __int64)(439804651200LL * layoutEnv.scaleFactor) >> 32;
    *leftMinWidthMagnetRect = workAreaRect;
    v14 = ((unsigned int)v13 >> 31) + (v13 >> 5) + 2 * (scaleFactor / 100);
    if ( v11 > v14 )
      v14 = v11;
    v15 = layoutEnv.rcWorkArea.left + v8 / 2 + v14;
    leftMinWidthMagnetRect->right = v15;
    leftMinWidthMagnetRect->left = v15 - 175 * scaleFactor / 100;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCEu,
      "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&leftItem);
  return v10;
}
