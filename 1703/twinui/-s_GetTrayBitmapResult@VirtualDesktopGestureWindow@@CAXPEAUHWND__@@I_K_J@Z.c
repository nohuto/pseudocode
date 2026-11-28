/*
 * XREFs of ?s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@CAXPEAUHWND__@@I_K_J@Z @ 0x18048C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayBitmapResult@VirtualDesktopGestureWindow@@AEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCRect@Geometry@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@@Z @ 0x18048AA3C (-GetTrayBitmapResult@VirtualDesktopGestureWindow@@AEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCR.c)
 */

void __fastcall VirtualDesktopGestureWindow::s_GetTrayBitmapResult(
        HWND__ *hwnd,
        unsigned int uMsg,
        unsigned __int64 dwData,
        __int64 lResult)
{
  VirtualDesktopGestureWindow *v5; // rcx
  Geometry::CRect windowRect; // [rsp+30h] [rbp-18h] BYREF

  windowRect.left = *(_DWORD *)(dwData + 24);
  windowRect.top = *(_DWORD *)(dwData + 28);
  v5 = *(VirtualDesktopGestureWindow **)(dwData + 40);
  windowRect.right = *(_DWORD *)(dwData + 32);
  windowRect.bottom = *(_DWORD *)(dwData + 36);
  VirtualDesktopGestureWindow::GetTrayBitmapResult(
    v5,
    (const TrayBitmapForVDThumbnailData *)dwData,
    *(_DWORD *)(dwData + 48),
    &windowRect,
    *(CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > **)(dwData + 56));
  VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::`scalar deleting destructor'((VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)dwData);
}
