/*
 * XREFs of ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x180435C7C
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180437DE0 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
        IUIAutomation *uiAutomation,
        IUIAutomationElement *targetElement,
        IUIAutomationElement *rootElement,
        Windows::Internal::UI::WindowsTip::WindowsTipAlignmentPreference alignment,
        tagRECT *edgeWeightRect)
{
  IUIAutomationElement *v5; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edi
  HRESULT v11; // eax
  float v12; // xmm6_4
  IUIAutomationElement *ptr; // rdi
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  int top; // edx
  int bottom; // eax
  int left; // ecx
  int right; // eax
  int v23; // r8d
  int v24; // ecx
  int v25; // eax
  int v26; // r8d
  int v27; // edx
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // r8d
  int v32; // ecx
  int v33; // eax
  int v34; // r8d
  Microsoft::WRL::ComPtr<ITaskService> areEqual; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationTreeWalker> walker; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> element; // [rsp+48h] [rbp-41h] BYREF
  tagRECT edgeWeight; // [rsp+50h] [rbp-39h] BYREF
  tagRECT parentRect; // [rsp+60h] [rbp-29h] BYREF
  tagRECT elementRect; // [rsp+70h] [rbp-19h] BYREF
  int v42; // [rsp+80h] [rbp-9h]
  int v43; // [rsp+84h] [rbp-5h]
  void *retaddr; // [rsp+E0h] [rbp+57h]

  *(_QWORD *)&edgeWeight.right = 0LL;
  v5 = targetElement;
  *(_QWORD *)&parentRect.left = 0LL;
  v9 = targetElement->get_CurrentBoundingRectangle(targetElement, (tagRECT *)&elementRect.right);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *(_QWORD *)&edgeWeight.left = v5;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&edgeWeight);
    element.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
    v11 = uiAutomation->get_ControlViewWalker(uiAutomation, (IUIAutomationTreeWalker **)&element);
    v10 = v11;
    if ( v11 >= 0 )
    {
      areEqual.ptr_ = 0LL;
      LODWORD(walker.ptr_) = 0;
      v12 = FLOAT_0_5;
      while ( 1 )
      {
        ptr = element.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&areEqual);
        if ( ((int (__fastcall *)(IUIAutomationElement *, IUIAutomationElement *, Microsoft::WRL::ComPtr<ITaskService> *))ptr->SetFocus)(
               ptr,
               v5,
               &areEqual) < 0
          || !areEqual.ptr_ )
        {
          break;
        }
        if ( areEqual.ptr_->__vftable[2].get_Connected(areEqual.ptr_, (__int16 *)&parentRect.right) >= 0
          && !IsRectEmpty((const RECT *)&parentRect.right) )
        {
          edgeWeight.right += (int)(float)((float)(elementRect.right - parentRect.right) / v12);
          edgeWeight.bottom += (int)(float)((float)(elementRect.bottom - parentRect.bottom) / v12);
          parentRect.left += (int)(float)((float)(elementRect.left - v42) / v12);
          parentRect.top += (int)(float)((float)(elementRect.top - v43) / v12);
        }
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&edgeWeight,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&areEqual);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&areEqual);
        v12 = v12 * 10.0;
        if ( uiAutomation->CompareElements(
               uiAutomation,
               rootElement,
               (IUIAutomationElement *)areEqual.ptr_,
               (int *)&walker) >= 0 )
        {
          if ( LODWORD(walker.ptr_) )
            break;
        }
        v5 = *(IUIAutomationElement **)&edgeWeight.left;
      }
      v14 = alignment - 16;
      if ( v14 )
      {
        v15 = v14 - 16;
        if ( v15 )
        {
          v16 = v15 - 16;
          if ( v16 )
          {
            v17 = v16 - 16;
            if ( v17 )
            {
              v18 = v17 - 64;
              if ( v18 )
              {
                if ( v18 == 64 )
                {
                  top = parentRect.top;
                  bottom = parentRect.top;
                  if ( edgeWeight.bottom > parentRect.top )
                    bottom = edgeWeight.bottom;
                  edgeWeight.right += bottom;
                  if ( edgeWeight.bottom > parentRect.top )
                    top = edgeWeight.bottom;
                  parentRect.left += top;
                }
              }
              else
              {
                left = parentRect.left;
                right = parentRect.left;
                v23 = edgeWeight.bottom;
                if ( edgeWeight.right < parentRect.left )
                  right = edgeWeight.right;
                if ( edgeWeight.bottom >= right )
                {
                  if ( edgeWeight.right < parentRect.left )
                    left = edgeWeight.right;
                  v23 = left;
                }
                parentRect.top = v23 - 1;
              }
            }
            else
            {
              v24 = parentRect.left;
              v25 = parentRect.left;
              v26 = parentRect.top;
              if ( edgeWeight.right < parentRect.left )
                v25 = edgeWeight.right;
              if ( parentRect.top >= v25 )
              {
                if ( edgeWeight.right < parentRect.left )
                  v24 = edgeWeight.right;
                v26 = v24;
              }
              edgeWeight.bottom = v26 - 1;
            }
          }
          else
          {
            v27 = parentRect.left;
            v28 = parentRect.left;
            if ( edgeWeight.right > parentRect.left )
              v28 = edgeWeight.right;
            edgeWeight.bottom += v28;
            if ( edgeWeight.right > parentRect.left )
              v27 = edgeWeight.right;
            parentRect.top += v27;
          }
        }
        else
        {
          v29 = parentRect.top;
          v30 = parentRect.top;
          v31 = edgeWeight.right;
          if ( edgeWeight.bottom < parentRect.top )
            v30 = edgeWeight.bottom;
          if ( edgeWeight.right >= v30 )
          {
            if ( edgeWeight.bottom < parentRect.top )
              v29 = edgeWeight.bottom;
            v31 = v29;
          }
          parentRect.left = v31 - 1;
        }
      }
      else
      {
        v32 = parentRect.top;
        v33 = parentRect.top;
        v34 = parentRect.left;
        if ( edgeWeight.bottom < parentRect.top )
          v33 = edgeWeight.bottom;
        if ( parentRect.left >= v33 )
        {
          if ( edgeWeight.bottom < parentRect.top )
            v32 = edgeWeight.bottom;
          v34 = v32;
        }
        edgeWeight.right = v34 - 1;
      }
      if ( CopyRect(edgeWeightRect, (const RECT *)&edgeWeight.right) )
      {
        v10 = 0;
      }
      else
      {
        v10 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1C6u,
          "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          -2147467259);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&areEqual);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x186u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeWeight);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x182u,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v9);
  }
  return v10;
}
