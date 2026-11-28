/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x18030A6C8
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1803094C0 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1803039BC (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x18030A4FC (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        ITaskService *pDefaultOptions,
        ViewInfo *pViewInfo,
        bool useDefaults,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pWindowPosition)
{
  DEVICE_SCALE_FACTOR scaleFactor; // r8d
  ModalWindowExperienceManager *v9; // rcx
  HRESULT DefaultWindowRelativeSize; // eax
  unsigned int v11; // edi
  float Width; // r15d
  float Height; // r12d
  const char *v14; // r9
  __int32 v15; // edi
  int v16; // r14d
  int v17; // ecx
  int v18; // r8d
  Windows::Foundation::Point customRelativePosition; // [rsp+28h] [rbp-41h] BYREF
  Windows::Foundation::Size customExperienceSize; // [rsp+30h] [rbp-39h] BYREF
  float v22[2]; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> defaultOptions; // [rsp+40h] [rbp-29h]
  Microsoft::WRL::ComPtr<ITaskService> v24; // [rsp+48h] [rbp-21h] BYREF
  __m256i rcPosition; // [rsp+50h] [rbp-19h] OVERLAPPED BYREF
  tagRECT frameRect; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+57h]

  rcPosition.m256i_i64[0] = -2LL;
  defaultOptions.ptr_ = pWindowPosition;
  v24.ptr_ = pDefaultOptions;
  if ( pDefaultOptions )
    pDefaultOptions->AddRef(pDefaultOptions);
  scaleFactor = pViewInfo->scaleFactor;
  LODWORD(customExperienceSize.Width) = 752 * scaleFactor / 100;
  LODWORD(customExperienceSize.Height) = 768 * scaleFactor / 100;
  if ( ((int (__fastcall *)(ITaskService *, float *))pDefaultOptions->GetFolder)(pDefaultOptions, v22) >= 0 )
  {
    LODWORD(customExperienceSize.Width) = pViewInfo->scaleFactor * (int)v22[0] / 100;
    LODWORD(customExperienceSize.Height) = pViewInfo->scaleFactor * (int)v22[1] / 100;
    goto LABEL_11;
  }
  if ( !useDefaults
    && pViewInfo->appFrameWrapper.ptr_->GetHostedRect(
         pViewInfo->appFrameWrapper.ptr_,
         (tagRECT *)&rcPosition.m256i_u64[3]) >= 0 )
  {
    LODWORD(customExperienceSize.Width) = frameRect.left - rcPosition.m256i_i32[6];
    LODWORD(customExperienceSize.Height) = frameRect.top - rcPosition.m256i_i32[7];
LABEL_11:
    rcPosition.m256i_i64[1] = 0LL;
    Width = customExperienceSize.Width;
    rcPosition.m256i_u64[2] = (unsigned __int64)customExperienceSize;
    Height = customExperienceSize.Height;
    if ( !GetWindowRect(pViewInfo->hwndOwner, (LPRECT)&rcPosition.m256i_u64[1]) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x775u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v14);
    v15 = 16 * pViewInfo->scaleFactor / 100;
    v16 = v15;
    LOBYTE(customRelativePosition.X) = 0;
    if ( pDefaultOptions->get_Connected(pDefaultOptions, (__int16 *)&customRelativePosition) >= 0
      && LOBYTE(customRelativePosition.X) )
    {
      v17 = rcPosition.m256i_i32[2];
      v15 = (rcPosition.m256i_i32[4] - rcPosition.m256i_i32[2] - LODWORD(Width)) / 2;
      v18 = rcPosition.m256i_i32[3];
      v16 = (rcPosition.m256i_i32[5] - rcPosition.m256i_i32[3] - LODWORD(Height)) / 2;
LABEL_22:
      rcPosition.m256i_i32[3] = v16 + v18;
      rcPosition.m256i_i32[2] = v15 + v17;
      rcPosition.m256i_i32[4] = v15 + v17 + LODWORD(Width);
      rcPosition.m256i_i32[5] = v16 + v18 + LODWORD(Height);
      *(_OWORD *)&defaultOptions.ptr_->__vftable = *(_OWORD *)&rcPosition.m256i_u64[1];
      v11 = 0;
      goto LABEL_23;
    }
    if ( ((int (__fastcall *)(ITaskService *, Windows::Foundation::Size *))pDefaultOptions->NewTask)(
           pDefaultOptions,
           &customExperienceSize) < 0 )
    {
      if ( !useDefaults && (int)ViewInfo::GetFrameRect(pViewInfo, (tagRECT *)&frameRect.right) >= 0 )
      {
        v17 = rcPosition.m256i_i32[2];
        rcPosition.m256i_i32[6] = frameRect.right - rcPosition.m256i_i32[2];
        v18 = rcPosition.m256i_i32[3];
        rcPosition.m256i_i32[7] = frameRect.bottom - rcPosition.m256i_i32[3];
        customExperienceSize = (Windows::Foundation::Size)rcPosition.m256i_i64[3];
        v16 = frameRect.bottom - rcPosition.m256i_i32[3];
        v15 = frameRect.right - rcPosition.m256i_i32[2];
        goto LABEL_22;
      }
    }
    else
    {
      rcPosition.m256i_i32[6] = (int)customExperienceSize.Width;
      rcPosition.m256i_i32[7] = (int)customExperienceSize.Height;
      customExperienceSize = (Windows::Foundation::Size)rcPosition.m256i_i64[3];
      v16 = rcPosition.m256i_i32[7];
      v15 = rcPosition.m256i_i32[6];
    }
    v17 = rcPosition.m256i_i32[2];
    v18 = rcPosition.m256i_i32[3];
    goto LABEL_22;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
                                v9,
                                pViewInfo,
                                (tagSIZE *)&customExperienceSize);
  v11 = DefaultWindowRelativeSize;
  if ( DefaultWindowRelativeSize >= 0 )
    goto LABEL_11;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x76Eu,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    DefaultWindowRelativeSize);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v11;
}
