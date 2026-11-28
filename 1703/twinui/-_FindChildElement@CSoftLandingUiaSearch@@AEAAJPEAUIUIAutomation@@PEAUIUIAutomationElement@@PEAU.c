/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180444A80
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180444A80 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x180444ED0 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18044428C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180444A80 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        IUIAutomation *pUIA,
        IUIAutomationElement *parent,
        IObjectCollection *pQueryCollection,
        unsigned int index,
        IUIAutomationElement **ppElementFirstFound)
{
  HRESULT v8; // eax
  int v9; // ebx
  IUIAutomationTreeWalker *ptr; // rbx
  int v11; // edi
  unsigned int v12; // ebx
  IUIAutomationTreeWalker *v13; // rbx
  IUIAutomationElement *v14; // rax
  unsigned int collectionCount; // [rsp+30h] [rbp-38h] BYREF
  unsigned int i; // [rsp+34h] [rbp-34h]
  Microsoft::WRL::ComPtr<IUIAutomationElement> spElement; // [rsp+38h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ISoftLandingQueryEntry> spQueryEntry; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spFirstFound; // [rsp+48h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationElement> spNextElement; // [rsp+50h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUIAutomationTreeWalker> walker; // [rsp+58h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+20h]

  spFirstFound.ptr_ = 0LL;
  spQueryEntry.ptr_ = 0LL;
  *ppElementFirstFound = 0LL;
  if ( pQueryCollection->GetCount(pQueryCollection, &collectionCount) < 0
    || index >= collectionCount
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryEntry),
        pQueryCollection->GetAt(
          pQueryCollection,
          index,
          &GUID_7b4355d9_c41b_4887_8b6a_a259bebf482b,
          (void **)&spQueryEntry) < 0)
    || spQueryEntry.ptr_->IsEmpty(spQueryEntry.ptr_)
    || spQueryEntry.ptr_->IsRootElement(spQueryEntry.ptr_) )
  {
    v9 = -2147024809;
  }
  else
  {
    walker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&walker);
    v8 = pUIA->get_ControlViewWalker(pUIA, (IUIAutomationTreeWalker **)&walker);
    v9 = v8;
    if ( v8 >= 0 )
    {
      spElement.ptr_ = 0LL;
      ptr = walker.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElement);
      v9 = ptr->GetFirstChildElement(ptr, parent, &spElement.ptr_);
      if ( v9 >= 0 )
      {
        v11 = -2147319765;
        v12 = collectionCount - 1;
        for ( i = collectionCount - 1; ; v12 = i )
        {
          if ( !spElement.ptr_ )
            goto LABEL_18;
          if ( ElementIsValid(spQueryEntry.ptr_, spElement.ptr_) )
          {
            if ( index == v12 )
            {
              Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
                (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spFirstFound,
                (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spElement);
LABEL_17:
              v14 = spFirstFound.ptr_;
              v11 = 0;
              spFirstFound.ptr_ = 0LL;
              *ppElementFirstFound = v14;
LABEL_18:
              v9 = v11;
              goto LABEL_19;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirstFound);
            if ( CSoftLandingUiaSearch::_FindChildElement(
                   this,
                   pUIA,
                   spElement.ptr_,
                   pQueryCollection,
                   index + 1,
                   &spFirstFound.ptr_) >= 0 )
              goto LABEL_17;
          }
          spNextElement.ptr_ = 0LL;
          v13 = walker.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextElement);
          v9 = v13->GetNextSiblingElement(v13, spElement.ptr_, &spNextElement.ptr_);
          if ( v9 < 0 )
            break;
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spElement,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spNextElement);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextElement);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextElement);
      }
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElement);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDDu,
        "shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&walker);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryEntry);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirstFound);
  return (unsigned int)v9;
}
