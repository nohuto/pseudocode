/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1802B3518
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802B3B80 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18028C850 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x1802B4074 (-SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapEncoder *pWICBitmapEncoder,
        IWICBitmapSource *pWICBitmapSource,
        _GUID *pixelFormat,
        EncodingOptions options)
{
  int v9; // ebx
  __int64 v10; // rcx
  HRESULT v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  WICBitmapDitherType v14; // r9d
  Microsoft::WRL::ComPtr<IWICBitmapFrameEncode> spWICFrameEncoder; // [rsp+30h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IPropertyBag2> spWICEncoderOptions; // [rsp+38h] [rbp-69h] BYREF
  unsigned int uWidth; // [rsp+40h] [rbp-61h] BYREF
  unsigned int uHeight; // [rsp+44h] [rbp-5Dh] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapSourceConverted; // [rsp+48h] [rbp-59h] BYREF
  tagPROPBAG2 v5HeaderOption; // [rsp+50h] [rbp-51h] BYREF
  WICRect rect; // [rsp+80h] [rbp-21h] BYREF
  _GUID pixelFormatEncoder; // [rsp+90h] [rbp-11h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-1h]
  _GUID containerGuid; // [rsp+A8h] [rbp+7h] BYREF

  spWICFrameEncoder.ptr_ = 0LL;
  spWICEncoderOptions.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICEncoderOptions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICFrameEncoder);
  v9 = pWICBitmapEncoder->CreateNewFrame(
         pWICBitmapEncoder,
         (IWICBitmapFrameEncode **)&spWICFrameEncoder,
         (IPropertyBag2 **)&spWICEncoderOptions);
  if ( v9 < 0 )
    goto LABEL_28;
  v9 = pWICBitmapEncoder->GetContainerFormat(pWICBitmapEncoder, &containerGuid);
  if ( v9 < 0 )
    goto LABEL_28;
  v10 = *(_QWORD *)&containerGuid.Data1 - *(_QWORD *)&GUID_ContainerFormatBmp.Data1;
  if ( *(_QWORD *)&containerGuid.Data1 == *(_QWORD *)&GUID_ContainerFormatBmp.Data1 )
    v10 = *(_QWORD *)containerGuid.Data4 - *(_QWORD *)GUID_ContainerFormatBmp.Data4;
  if ( v10 || (options & 1) == 0 )
  {
    v12 = *(_QWORD *)&containerGuid.Data1 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( *(_QWORD *)&containerGuid.Data1 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v12 = *(_QWORD *)containerGuid.Data4 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( v12 || (options & 2) == 0 )
      goto LABEL_14;
    v11 = SetJpegQuantizationTableOptions((JpegQuantizationTableTypes)v10, spWICEncoderOptions.ptr_);
  }
  else
  {
    *(_QWORD *)&pixelFormatEncoder.Data1 = 0LL;
    *(_QWORD *)pixelFormatEncoder.Data4 = 0LL;
    v24 = 0LL;
    memset_0(&v5HeaderOption, 0, sizeof(v5HeaderOption));
    LOWORD(pixelFormatEncoder.Data1) = 11;
    *(_WORD *)pixelFormatEncoder.Data4 = -1;
    v5HeaderOption.pstrName = L"EnableV5Header32bppBGRA";
    v11 = spWICEncoderOptions.ptr_->Write(
            spWICEncoderOptions.ptr_,
            1u,
            &v5HeaderOption,
            (tagVARIANT *)&pixelFormatEncoder);
  }
  v9 = v11;
LABEL_14:
  if ( v9 >= 0 )
  {
    v9 = spWICFrameEncoder.ptr_->Initialize(spWICFrameEncoder.ptr_, spWICEncoderOptions.ptr_);
    if ( v9 >= 0 )
    {
      v9 = pWICBitmapSource->GetSize(pWICBitmapSource, &uWidth, &uHeight);
      if ( v9 >= 0 )
      {
        v9 = spWICFrameEncoder.ptr_->SetSize(spWICFrameEncoder.ptr_, uWidth, uHeight);
        if ( v9 >= 0 )
        {
          pixelFormatEncoder = *pixelFormat;
          v9 = spWICFrameEncoder.ptr_->SetPixelFormat(spWICFrameEncoder.ptr_, &pixelFormatEncoder);
          if ( v9 >= 0 )
          {
            spBitmapSourceConverted.ptr_ = 0LL;
            v13 = *(_QWORD *)&pixelFormatEncoder.Data1 - *(_QWORD *)&pixelFormat->Data1;
            if ( *(_QWORD *)&pixelFormatEncoder.Data1 == *(_QWORD *)&pixelFormat->Data1 )
              v13 = *(_QWORD *)pixelFormatEncoder.Data4 - *(_QWORD *)pixelFormat->Data4;
            if ( v13 )
            {
              rect = (WICRect)*pixelFormat;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapSourceConverted);
              v9 = ConvertWICBitmapPixelFormat(
                     pWICImagingFactory,
                     pWICBitmapSource,
                     (_GUID *)&rect,
                     v14,
                     &spBitmapSourceConverted.ptr_);
            }
            else
            {
              Microsoft::WRL::ComPtr<IStream>::operator=(
                (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&spBitmapSourceConverted,
                (IAppLayoutItem *)pWICBitmapSource);
            }
            if ( v9 >= 0 )
            {
              rect.X = 0;
              rect.Y = 0;
              rect.Width = uWidth;
              rect.Height = uHeight;
              v9 = spWICFrameEncoder.ptr_->WriteSource(spWICFrameEncoder.ptr_, spBitmapSourceConverted.ptr_, &rect);
              if ( v9 >= 0 )
                v9 = spWICFrameEncoder.ptr_->Commit(spWICFrameEncoder.ptr_);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapSourceConverted);
          }
        }
      }
    }
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICEncoderOptions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICFrameEncoder);
  return (unsigned int)v9;
}
