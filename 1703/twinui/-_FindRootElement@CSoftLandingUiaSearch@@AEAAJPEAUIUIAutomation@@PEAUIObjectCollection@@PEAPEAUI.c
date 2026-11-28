/*
 * XREFs of ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180444CC0
 * Callers:
 *     ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180444560 (-FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ @ 0x1804443F8 (-FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ @ 0x18044446C (-FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ @ 0x1804444E0 (-FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x180444ED0 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindRootElement(
        CSoftLandingUiaSearch *this,
        IUIAutomation *pUIA,
        IObjectCollection *pQueryCollection,
        IUIAutomationElement **ppElementFirstFound,
        HWND__ **pRootWindow)
{
  HWND__ **v5; // r12
  unsigned int v9; // edi
  const wchar_t *v10; // r9
  const wchar_t *v11; // r8
  HWND v12; // rsi
  HWND Window; // rax
  wil::details::static_lazy<SoftLandingLogging> *v14; // rcx
  HWND__ *v15; // rbx
  wil::details::static_lazy<SoftLandingLogging> *v16; // rcx
  IUIAutomationElement *v17; // rax
  const wchar_t *pszName; // [rsp+30h] [rbp-10h] BYREF
  const wchar_t *pszClassName; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int collectionCount; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingQueryEntry> spQueryEntry; // [rsp+98h] [rbp+58h] BYREF

  v5 = pRootWindow;
  *ppElementFirstFound = 0LL;
  spQueryEntry.ptr_ = 0LL;
  *v5 = 0LL;
  v9 = -2147024809;
  if ( pQueryCollection->GetCount(pQueryCollection, &collectionCount) >= 0 )
  {
    if ( collectionCount )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryEntry);
      if ( pQueryCollection->GetAt(
             pQueryCollection,
             0,
             &GUID_7b4355d9_c41b_4887_8b6a_a259bebf482b,
             (void **)&spQueryEntry) >= 0
        && !spQueryEntry.ptr_->IsEmpty(spQueryEntry.ptr_)
        && spQueryEntry.ptr_->IsRootElement(spQueryEntry.ptr_) )
      {
        pszName = 0LL;
        pszClassName = 0LL;
        spQueryEntry.ptr_->GetElementName(spQueryEntry.ptr_, &pszName);
        spQueryEntry.ptr_->GetElementClassName(spQueryEntry.ptr_, &pszClassName);
        v10 = pszName;
        v11 = pszClassName;
        if ( pszName || pszClassName )
        {
          v9 = -2147319765;
          v12 = 0LL;
          while ( 1 )
          {
            Window = FindWindowExW(0LL, v12, v11, v10);
            v15 = Window;
            if ( Window
              && IsWindowVisible(Window)
              && ((LODWORD(pRootWindow) = 0, DwmGetWindowAttribute(v15, 0xEu, &pRootWindow, 4u) < 0)
               || !(_DWORD)pRootWindow) )
            {
              pRootWindow = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pRootWindow);
              if ( CSoftLandingUiaSearch::_FindWindowElement(
                     this,
                     pUIA,
                     pQueryCollection,
                     v15,
                     (IUIAutomationElement **)&pRootWindow) >= 0 )
              {
                v17 = (IUIAutomationElement *)pRootWindow;
                pRootWindow = 0LL;
                v9 = 0;
                *ppElementFirstFound = v17;
                *v5 = v15;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pRootWindow);
                goto LABEL_22;
              }
              SoftLandingTelemetry::FailedToGetUiaForWindow(v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pRootWindow);
            }
            else if ( !v12 )
            {
              SoftLandingTelemetry::FailedToFindRootWindow(v14);
            }
            v12 = v15;
            if ( !v15 )
              break;
            v10 = pszName;
            v11 = pszClassName;
          }
          SoftLandingTelemetry::FailedToFindUiaElement(v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x38u,
            "shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
            -2147024809);
        }
      }
    }
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryEntry);
  return v9;
}
