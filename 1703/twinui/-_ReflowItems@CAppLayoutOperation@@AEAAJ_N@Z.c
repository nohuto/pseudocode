/*
 * XREFs of ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z @ 0x1804E30F0
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804E2A8C (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_ReflowItems(CAppLayoutOperation *this, bool fCurate)
{
  int v3; // ebx
  int v4; // eax
  int right; // esi
  unsigned int v6; // r14d
  unsigned int v7; // r13d
  unsigned __int32 v8; // r12d
  IAppLayoutBuilder *ptr; // rbx
  int v10; // edi
  IAppLayoutBuilder *v11; // rbx
  unsigned int v12; // edi
  unsigned int v13; // r15d
  int v14; // eax
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> spItem; // [rsp+40h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v19; // [rsp+48h] [rbp-79h] BYREF
  int bottom; // [rsp+50h] [rbp-71h]
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+58h] [rbp-69h] BYREF
  Geometry::CRect rcItem; // [rsp+60h] [rbp-61h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnvNew; // [rsp+70h] [rbp-51h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+A0h] [rbp-21h] BYREF

  v3 = -2147319767;
  LODWORD(v19.ptr_) = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP|ALIT_BUFFER);
  if ( !LODWORD(v19.ptr_) )
    return (unsigned int)v3;
  this->_spAppLayoutNew.ptr_->GetLayoutEnv(
    this->_spAppLayoutNew.ptr_,
    (LAYOUT_ENVIRONMENT_DETAILS *)&layoutEnvNew.rcWorkArea.right);
  v4 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&layoutEnvNew.rcWorkArea.right);
  right = layoutEnvNew.rcWorkArea.right;
  v6 = 0;
  rcItem.left = v4;
  v7 = 0;
  v8 = layoutEnvNew.scaleFactor - v4 * (LODWORD(v19.ptr_) - 1) - layoutEnvNew.rcWorkArea.right;
  if ( !fCurate )
  {
    ptr = this->_spAppLayoutNew.ptr_;
    v10 = 0;
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    v3 = ptr->GetItemEnumEx(ptr, 0LL, AD_RIGHT, ALEF_NONE, (IAppLayoutItemEnum **)&spItem);
    if ( v3 >= 0 )
    {
      while ( ((int (__fastcall *)(IAppLayoutItemBuilder *, __int64, IImmersiveApplication **))spItem.ptr_->GetType)(
                spItem.ptr_,
                5LL,
                &aleItem.pImmApp) >= 0 )
      {
        if ( aleItem.rcWindow.left - aleItem.rcLayout.right <= 0 )
          ++v7;
        else
          v10 += aleItem.rcWindow.left - aleItem.rcLayout.right;
      }
    }
    v6 = v8 - v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    if ( v3 < 0 )
      return (unsigned int)v3;
    right = layoutEnvNew.rcWorkArea.right;
  }
  v11 = this->_spAppLayoutNew.ptr_;
  v12 = 0;
  v21.ptr_ = 0LL;
  bottom = layoutEnvNew.rcWorkArea.bottom;
  LODWORD(spItem.ptr_) = layoutEnvNew.mode;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v3 = v11->GetItemEnumEx(v11, 0LL, AD_RIGHT, ALEF_NONE, (IAppLayoutItemEnum **)&v21);
  if ( v3 >= 0 )
  {
    v13 = (unsigned int)v19.ptr_;
    while ( 1 )
    {
      if ( ((int (__fastcall *)(ITaskService *, __int64, IImmersiveApplication **))v21.ptr_->GetTypeInfoCount)(
             v21.ptr_,
             5LL,
             &aleItem.pImmApp) < 0 )
        goto LABEL_23;
      v19.ptr_ = 0LL;
      rcItem.right = aleItem.rcLayout.right;
      rcItem.bottom = aleItem.rcLayout.bottom;
      layoutEnvNew.rcWorkArea.left = aleItem.rcWindow.left;
      layoutEnvNew.rcWorkArea.top = aleItem.rcWindow.top;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v3 = aleItem.pImmApp->QueryInterface(aleItem.pImmApp, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&v19);
      if ( v3 >= 0 )
        break;
LABEL_22:
      right = rcItem.left + layoutEnvNew.rcWorkArea.left;
      bottom = rcItem.bottom;
      LODWORD(spItem.ptr_) = layoutEnvNew.rcWorkArea.top;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v3 < 0 )
        goto LABEL_23;
    }
    if ( fCurate )
    {
      v15 = v8 % v13;
      v14 = v8 / v13;
    }
    else
    {
      v14 = layoutEnvNew.rcWorkArea.left - rcItem.right;
      if ( layoutEnvNew.rcWorkArea.left - rcItem.right > 0 )
      {
LABEL_21:
        rcItem.bottom = bottom;
        layoutEnvNew.rcWorkArea.left = right + v14;
        layoutEnvNew.rcWorkArea.top = (int)spItem.ptr_;
        rcItem.right = right;
        ((void (__fastcall *)(ITaskService *, _QWORD, int *))v19.ptr_->get_TargetServer)(v19.ptr_, 0LL, &rcItem.right);
        goto LABEL_22;
      }
      v15 = v6 % v7;
      v14 = v6 / v7;
    }
    if ( v12 < v15 )
      ++v14;
    ++v12;
    goto LABEL_21;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v3;
}
