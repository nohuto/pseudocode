/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803F1A64
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803EFBD0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1803F2B5C (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x1803F2BEC (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *pQuickLink)
{
  Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink_vtbl *v2; // rax
  PCWSTR StringRawBuffer; // rax
  void *v6; // rcx
  unsigned __int64 v7; // r9
  int ThumbnailFileName; // ebx
  Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink_vtbl *v9; // rax
  const wchar_t *v10; // rax
  unsigned int v11; // edx
  unsigned __int64 v13; // [rsp+20h] [rbp-10h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > spvhstr; // [rsp+68h] [rbp+38h] BYREF
  Windows::Internal::String strTitle; // [rsp+70h] [rbp+40h] BYREF

  v2 = pQuickLink->__vftable;
  strTitle._hstring = 0LL;
  if ( v2->get_Title(pQuickLink, &strTitle._hstring) < 0 || WindowsIsStringEmpty(strTitle._hstring) )
  {
    ThumbnailFileName = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0xAF5u);
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
    {
      goto LABEL_46;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, WPP_dbfe493da9473fa04a791fb5926a9fa2_Traceguids, -2147024809);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(strTitle._hstring, 0LL);
    v7 = 0LL;
    if ( *StringRawBuffer != 10 )
    {
      v6 = (void *)*StringRawBuffer;
      do
      {
        if ( (_WORD)v6 == 13 )
          break;
        if ( !(_WORD)v6 )
          break;
        v6 = (void *)StringRawBuffer[++v7];
      }
      while ( (_WORD)v6 != 10 );
    }
    ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                          v6,
                          0xAu,
                          StringRawBuffer,
                          v7,
                          v13,
                          &this->_quickLinkInfo.pszTitle);
  }
  if ( ThumbnailFileName >= 0 )
  {
    v9 = pQuickLink->__vftable;
    spvhstr.ptr_ = 0LL;
    if ( v9->get_Id(pQuickLink, (HSTRING__ **)&spvhstr) < 0 || WindowsIsStringEmpty((HSTRING)spvhstr.ptr_) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0xAF6u);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xBu,
          WPP_dbfe493da9473fa04a791fb5926a9fa2_Traceguids,
          -2147024809);
      }
    }
    else
    {
      v10 = WindowsGetStringRawBuffer((HSTRING)spvhstr.ptr_, 0LL);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                            &this->_quickLinkInfo.pszTargetId,
                            v11,
                            v10,
                            0x400uLL,
                            v13,
                            &this->_quickLinkInfo.pszTargetId);
    }
    if ( spvhstr.ptr_ )
      WindowsDeleteString((HSTRING)spvhstr.ptr_);
    if ( ThumbnailFileName >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spThumbnailStreamRef);
      if ( pQuickLink->get_Thumbnail(
             pQuickLink,
             (Windows::Storage::Streams::IRandomAccessStreamReference **)&this->_spThumbnailStreamRef) >= 0
        && this->_spThumbnailStreamRef.ptr_ )
      {
        ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
      }
      else
      {
        ThumbnailFileName = -2147024809;
        OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0xAF8u);
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
        {
          goto LABEL_46;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xCu,
          WPP_dbfe493da9473fa04a791fb5926a9fa2_Traceguids,
          -2147024809);
      }
      if ( ThumbnailFileName >= 0 )
      {
        spvhstr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvhstr);
        if ( pQuickLink->get_SupportedDataFormats(
               pQuickLink,
               (Windows::Foundation::Collections::IVector<HSTRING__ *> **)&spvhstr) >= 0 )
          ThumbnailFileName = _HStringVectorToStringArray(
                                1,
                                spvhstr.ptr_,
                                &this->_quickLinkInfo.cDataPackageFormats,
                                &this->_quickLinkInfo.prgDataPackageFormats);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvhstr);
        if ( ThumbnailFileName >= 0 )
        {
          spvhstr.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvhstr);
          ThumbnailFileName = pQuickLink->get_SupportedFileTypes(
                                pQuickLink,
                                (Windows::Foundation::Collections::IVector<HSTRING__ *> **)&spvhstr);
          if ( ThumbnailFileName < 0 )
          {
            if ( this->_quickLinkInfo.cDataPackageFormats )
              ThumbnailFileName = 0;
          }
          else
          {
            ThumbnailFileName = _HStringVectorToStringArray(
                                  0,
                                  spvhstr.ptr_,
                                  &this->_quickLinkInfo.cFileExtension,
                                  &this->_quickLinkInfo.prgFileExtension);
            if ( ThumbnailFileName >= 0
              && !this->_quickLinkInfo.cDataPackageFormats
              && !this->_quickLinkInfo.cFileExtension )
            {
              ThumbnailFileName = -2147024809;
              OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0xAF7u);
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0xDu,
                  WPP_dbfe493da9473fa04a791fb5926a9fa2_Traceguids,
                  -2147024809);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvhstr);
        }
      }
    }
  }
LABEL_46:
  if ( strTitle._hstring )
    WindowsDeleteString(strTitle._hstring);
  return (unsigned int)ThumbnailFileName;
}
