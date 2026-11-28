/*
 * XREFs of ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180437840
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180437DE0 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18043AF58 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801D7890 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x180434E5C (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x180434F0C (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x18043EC94 (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
        IUIAutomation *uiAutomation,
        const wchar_t *queryString,
        IUIAutomationElement **uiaTargetElement,
        HWND__ **windowHandle)
{
  HRESULT v7; // eax
  const BYTE *v8; // r11
  unsigned int v9; // ebx
  IStream *ptr; // rbx
  int v12; // edi
  HRESULT v13; // eax
  const _GUID *v14; // rdx
  int v15; // ecx
  HRESULT Instance; // eax
  unsigned int v17; // edx
  HRESULT v18; // eax
  ISoftLandingUiaSearch *v19; // rbx
  IUIAutomationElement *v20; // rax
  Microsoft::WRL::ComPtr<ISoftLandingUiaSearch> uiaElementSearch; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingXmlParser> xmlParser; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IStream> queryStream; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> targetElement; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> objectCollection; // [rsp+98h] [rbp+48h] BYREF

  *uiaTargetElement = 0LL;
  *windowHandle = 0LL;
  v7 = StringCchLengthW(queryString, 0x7FFFFFFFuLL, (unsigned __int64 *)&targetElement);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15Fu,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7);
    return v9;
  }
  queryStream.ptr_ = SHCreateMemStream(v8, 2 * LODWORD(targetElement.ptr_));
  ptr = queryStream.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&queryStream);
  if ( ptr )
  {
    xmlParser.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlParser);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser>(&xmlParser.ptr_);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x166u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v13);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlParser);
      goto LABEL_22;
    }
    objectCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&objectCollection);
    Instance = CEnumerableObjectCollection::CreateInstance(v15, v14, (void **)&objectCollection.ptr_);
    v12 = Instance;
    if ( Instance >= 0 )
    {
      Instance = xmlParser.ptr_->BuildQueryList(xmlParser.ptr_, ptr, objectCollection.ptr_);
      v12 = Instance;
      if ( Instance >= 0 )
      {
        uiaElementSearch.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uiaElementSearch);
        v18 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>(&uiaElementSearch.ptr_);
        v12 = v18;
        if ( v18 >= 0 )
        {
          targetElement.ptr_ = 0LL;
          v19 = uiaElementSearch.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
          v12 = v19->FindElementFromQuery(v19, uiAutomation, objectCollection.ptr_, &targetElement.ptr_, windowHandle);
          if ( v12 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(*windowHandle, targetElement.ptr_) )
            {
              v20 = targetElement.ptr_;
              targetElement.ptr_ = 0LL;
              v12 = 0;
              *uiaTargetElement = v20;
            }
            else
            {
              v12 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x173u,
                "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                -2147467259);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetElement);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x16Du,
            "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uiaElementSearch);
        goto LABEL_20;
      }
      v17 = 362;
    }
    else
    {
      v17 = 361;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      Instance);
LABEL_20:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&objectCollection);
    goto LABEL_21;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x163u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    -2147024882);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&queryStream);
  return (unsigned int)v12;
}
