/*
 * XREFs of ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1804A71E8
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::InternalResumeRT @ 0x1804A3D70 (shell--TaskScheduler--CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___--InternalR.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x1804A712C (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x1804A76E4 (-s_GetScaledSize@CTransportControlsManager@@CA-AUtagSIZE@@AEBU2@0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1804AD030 (CoCreateInstanceWithRestrictedToken.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeImageStream(
        CTransportControlsManager *this,
        IStream *pUntrustedStream,
        tagSIZE sizeDesired,
        unsigned int a4)
{
  IStream *v6; // rdi
  Microsoft::WRL::ComPtr<IImageSanitizationValidator> *p_spImageValidator; // rsi
  const _GUID *v8; // rdx
  const _GUID *v9; // rcx
  int InstanceWithRestrictedToken; // ebx
  tagSIZE ScaledSize; // rax
  unsigned __int8 *pbImageData; // [rsp+20h] [rbp-30h] BYREF
  tagSIZE sizeOriginal; // [rsp+28h] [rbp-28h] BYREF
  CRPCTimeout timeout; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IStream> spUntrustedStream; // [rsp+80h] [rbp+30h] BYREF
  tagSIZE v17; // [rsp+90h] [rbp+40h] BYREF
  unsigned int cbImageData; // [rsp+98h] [rbp+48h] BYREF

  cbImageData = a4;
  v17 = sizeDesired;
  v6 = 0LL;
  CRPCTimeout::CRPCTimeout(&timeout, 0x3E8u);
  p_spImageValidator = &this->_spImageValidator;
  if ( this->_spImageValidator.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spImageValidator),
        InstanceWithRestrictedToken = CoCreateInstanceWithRestrictedToken(
                                        v9,
                                        v8,
                                        (void **)&this->_spImageValidator.ptr_),
        InstanceWithRestrictedToken >= 0) )
  {
    spUntrustedStream.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUntrustedStream);
    InstanceWithRestrictedToken = pUntrustedStream->Clone(pUntrustedStream, (IStream **)&spUntrustedStream);
    if ( InstanceWithRestrictedToken >= 0 )
    {
      InstanceWithRestrictedToken = p_spImageValidator->ptr_->LoadImageStream(
                                      p_spImageValidator->ptr_,
                                      spUntrustedStream.ptr_,
                                      &sizeOriginal);
      if ( InstanceWithRestrictedToken >= 0 )
      {
        ScaledSize = CTransportControlsManager::s_GetScaledSize(&sizeOriginal, &v17);
        InstanceWithRestrictedToken = p_spImageValidator->ptr_->ScaleSourceImage(p_spImageValidator->ptr_, ScaledSize);
        if ( InstanceWithRestrictedToken >= 0 )
        {
          InstanceWithRestrictedToken = p_spImageValidator->ptr_->GetImageStreamData(
                                          p_spImageValidator->ptr_,
                                          &pbImageData,
                                          &cbImageData);
          CBaseRPCTimeout::Disarm(&timeout);
          if ( InstanceWithRestrictedToken >= 0 )
          {
            v6 = SHCreateMemStream(pbImageData, cbImageData);
            InstanceWithRestrictedToken = v6 == 0LL ? 0x8007000E : 0;
            CoTaskMemFree(pbImageData);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUntrustedStream);
  }
  if ( !PostMessageW(this->_hwnd, 0x407u, 0LL, (LPARAM)v6) && v6 )
    v6->Release(v6);
  if ( InstanceWithRestrictedToken < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
      InstanceWithRestrictedToken);
  }
  CBaseRPCTimeout::Disarm(&timeout);
  return (unsigned int)InstanceWithRestrictedToken;
}
