/*
 * XREFs of ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1800ECE70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DA8 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18025DEAC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall AccessibleElementBase::GetPropertyValue(
        AccessibleElementBase *this,
        int propertyId,
        tagVARIANT *pRetVal)
{
  __int16 v3; // si
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v13; // edx
  int v14; // edx
  unsigned int controlTypeId; // eax
  unsigned __int16 v16; // cx
  char v17; // al
  __int16 v18; // ax
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int Element; // ebx
  IMultitaskingViewElement *ptr; // rbx
  const wchar_t *v25; // rcx
  HRESULT v26; // eax
  unsigned int v27; // edx
  int v28; // ebx
  bool v29; // cf
  IMultitaskingViewElement *v30; // rbx
  const wchar_t *v31; // rcx
  HRESULT v32; // eax
  int inited; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChildFocus; // [rsp+28h] [rbp-58h] BYREF
  UiaRect screenRect; // [rsp+30h] [rbp-50h] BYREF
  long double boundingRect[4]; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  HIBYTE(v3) = 0;
  pRetVal->vt = 0;
  if ( propertyId > 30016 )
  {
    v6 = propertyId - 30017;
    if ( v6 )
    {
      v7 = v6 - 14;
      if ( v7 )
      {
        v8 = v7 - 3;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                if ( v11 != 7 )
                  return 0LL;
                LOBYTE(v3) = this->_controlTypeId != 50032;
                pRetVal->iVal = v3 - 1;
                goto LABEL_18;
              }
              v17 = this->_flags & 0x20;
            }
            else
            {
              v17 = this->_flags & 0x10;
            }
          }
          else
          {
            v17 = this->_flags & 0x40;
          }
        }
        else
        {
          v17 = this->_flags & 0x80;
        }
      }
      else
      {
        v17 = this->_flags & 1;
      }
    }
    else
    {
      v17 = this->_flags & 4;
    }
    goto LABEL_16;
  }
  if ( propertyId == 30016 )
  {
    v17 = this->_flags & 8;
    goto LABEL_16;
  }
  v13 = propertyId - 30001;
  if ( !v13 )
  {
    v32 = this->get_BoundingRectangle(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil> > > > > > >,1,0>,
            &screenRect);
    Element = v32;
    if ( v32 >= 0 )
    {
      *(UiaRect *)boundingRect = screenRect;
      inited = InitVariantFromDoubleArray(boundingRect, 4u, pRetVal);
      Element = inited;
      if ( inited < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x57u,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          inited);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x54u,
        "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        v32);
    }
    return (unsigned int)Element;
  }
  v14 = v13 - 2;
  if ( !v14 )
  {
    controlTypeId = this->_controlTypeId;
    v16 = 3;
    pRetVal->decVal.Lo32 = controlTypeId;
LABEL_14:
    pRetVal->vt = v16;
    return 0LL;
  }
  v19 = v14 - 2;
  if ( v19 )
  {
    v20 = v19 - 3;
    if ( !v20 )
    {
      spElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
      Element = AccessibleElementBase::_GetElement(
                  this,
                  &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                  (void **)&spElement.ptr_);
      if ( Element >= 0 )
      {
        v28 = 0;
        spElement.ptr_->GetChildFocus(spElement.ptr_, &spChildFocus);
        if ( spElement.ptr_->IsFocused(spElement.ptr_)
          && (!spChildFocus.ptr_ || !spChildFocus.ptr_->IsAccessible(spChildFocus.ptr_)) )
        {
          v28 = 1;
        }
        v29 = v28 != 0;
        pRetVal->vt = 11;
        Element = 0;
        pRetVal->iVal = -v29;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChildFocus);
      }
      goto LABEL_47;
    }
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( !v22 )
      {
        v18 = -1;
        goto LABEL_17;
      }
      if ( v22 != 1 )
        return 0LL;
      spElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
      Element = AccessibleElementBase::_GetElement(
                  this,
                  &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                  (void **)&spElement.ptr_);
      if ( Element < 0 )
        goto LABEL_47;
      ptr = spElement.ptr_;
      memset(&screenRect, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&screenRect);
      screenRect.top = NAN;
      screenRect.width = NAN;
      if ( ptr->GetAutomationId(ptr, (wchar_t **)&screenRect) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&screenRect);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
        return 0LL;
      }
      v25 = pszStatus;
      if ( *(_QWORD *)&screenRect.left )
        v25 = *(const wchar_t **)&screenRect.left;
      v26 = InitVariantFromString(v25, pRetVal);
      Element = v26;
      if ( v26 >= 0 )
        goto LABEL_46;
      v27 = 76;
      goto LABEL_45;
    }
    v17 = this->_flags & 2;
LABEL_16:
    v18 = -(v17 != 0);
LABEL_17:
    pRetVal->iVal = v18;
LABEL_18:
    v16 = 11;
    goto LABEL_14;
  }
  spElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  Element = AccessibleElementBase::_GetElement(
              this,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (void **)&spElement.ptr_);
  if ( Element >= 0 )
  {
    v30 = spElement.ptr_;
    memset(&screenRect, 0, 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&screenRect);
    screenRect.top = NAN;
    screenRect.width = NAN;
    v30->GetAccessibleName(v30, (wchar_t **)&screenRect);
    v31 = pszStatus;
    if ( *(_QWORD *)&screenRect.left )
      v31 = *(const wchar_t **)&screenRect.left;
    v26 = InitVariantFromString(v31, pRetVal);
    Element = v26;
    if ( v26 >= 0 )
      goto LABEL_46;
    v27 = 64;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      v26);
LABEL_46:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&screenRect);
  }
LABEL_47:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return (unsigned int)Element;
}
