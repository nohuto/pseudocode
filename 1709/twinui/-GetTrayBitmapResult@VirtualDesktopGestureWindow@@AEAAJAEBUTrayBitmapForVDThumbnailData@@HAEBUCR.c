/*
 * XREFs of ?GetTrayBitmapResult@VirtualDesktopGestureWindow@@AEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCRect@Geometry@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@@Z @ 0x18044E62C
 * Callers:
 *     ?s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@CAXPEAUHWND__@@I_K_J@Z @ 0x180450330 (-s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureWindow::GetTrayBitmapResult(
        VirtualDesktopGestureWindow *this,
        const TrayBitmapForVDThumbnailData *data,
        int thumbnailOffset,
        const Geometry::CRect *windowRect,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *thumbnails)
{
  HBITMAP__ *obj; // rcx
  int v11; // ebx
  ISwitchThumbnailFactory *ptr; // rbx
  int v13; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  int v16; // eax
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v17; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v19; // rcx
  Microsoft::WRL::ComPtr<IDCompThumbnail> taskbarThumbnail; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-29h] BYREF
  tagBITMAP bitmapInfo; // [rsp+58h] [rbp-19h] BYREF
  Geometry::CRect thumbnailRect; // [rsp+78h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+57h]

  v21[1] = -2LL;
  obj = data->bitmap._obj;
  if ( !obj )
    return 0LL;
  if ( !this->_hwnd )
    return 2147947423LL;
  if ( GetObjectW(obj, 32, &bitmapInfo) )
  {
    taskbarThumbnail.ptr_ = 0LL;
    v21[0] = *(_QWORD *)&bitmapInfo.bmWidth;
    ptr = this->m_thumbnailFactory.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&taskbarThumbnail);
    v13 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateCustomPaintThumbnail)(
            ptr,
            this->m_dcompRoot.ptr_,
            v21[0],
            1LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &taskbarThumbnail);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v21[0] = data;
      taskbarThumbnail.ptr_->CustomPaint(
        taskbarThumbnail.ptr_,
        (void (__fastcall *)(HDC__ *, const tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_,HDC__ *>,
        (__int64)v21);
      thumbnailRect = *windowRect;
      MapWindowPoints(0LL, this->_hwnd, (LPPOINT)&thumbnailRect, 2u);
      thumbnailRect.left += thumbnailOffset;
      thumbnailRect.right += thumbnailOffset;
      v16 = taskbarThumbnail.ptr_->SetRect(taskbarThumbnail.ptr_, &thumbnailRect, None, 0LL);
      v11 = v16;
      if ( v16 >= 0 )
      {
        celem = thumbnails->_celem;
        if ( celem != thumbnails->_celemCapacity
          || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      thumbnails,
                      celem + 1,
                      v17),
              v11 >= 0) )
        {
          v19 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&thumbnails->_parray[thumbnails->_celem++];
          if ( v19 )
          {
            v19->ptr_ = (IAppLayoutItem *)taskbarThumbnail.ptr_;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v19);
          }
          v11 = 0;
          goto LABEL_19;
        }
        v14 = v11;
        v15 = 261;
      }
      else
      {
        v14 = v16;
        v15 = 260;
      }
    }
    else
    {
      v14 = v13;
      v15 = 245;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v14);
LABEL_19:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&taskbarThumbnail);
    return (unsigned int)v11;
  }
  v11 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xF3u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    -2147467259);
  return (unsigned int)v11;
}
