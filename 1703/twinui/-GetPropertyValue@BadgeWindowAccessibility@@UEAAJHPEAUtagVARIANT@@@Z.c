/*
 * XREFs of ?GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18025DD40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18025DEAC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::GetPropertyValue(
        BadgeWindowAccessibility *this,
        int propertyId,
        tagVARIANT *retVal)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 v10; // ax
  HRESULT inited; // edi
  unsigned int v12; // edx
  wchar_t *pszStringData; // rcx
  HRESULT v15; // eax
  unsigned int v16; // esi
  int v17; // eax
  UiaRect rect; // [rsp+20h] [rbp-58h] BYREF
  long double boundingRect[4]; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(retVal);
  v6 = propertyId - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
    {
      v10 = 3;
      retVal->decVal.Lo32 = 50022;
      goto LABEL_16;
    }
    v8 = v7 - 2;
    if ( v8 )
    {
      v9 = v8 - 6;
      if ( v9 )
      {
        if ( v9 == 6 )
        {
          v10 = 11;
          retVal->iVal = 0;
LABEL_16:
          retVal->vt = v10;
        }
        return 0LL;
      }
      inited = InitVariantFromString(L"Enterprise Chrome Window", retVal);
      if ( inited >= 0 )
        return 0LL;
      v12 = 68;
    }
    else
    {
      if ( this->m_inEnterpriseMode )
        pszStringData = this->m_enterpriseAccessibleText._pszStringData;
      else
        pszStringData = this->m_personalAccessibleText._pszStringData;
      inited = InitVariantFromString(pszStringData, retVal);
      if ( inited >= 0 )
        return 0LL;
      v12 = 72;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      inited);
  }
  else
  {
    v15 = this->get_BoundingRectangle(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IBadgeWindowAcc,Microsoft::WRL::Details::Nil> > >,1,0>,
            &rect);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x57u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
        v15);
      return v16;
    }
    *(UiaRect *)boundingRect = rect;
    v17 = InitVariantFromDoubleArray(boundingRect, 4u, retVal);
    inited = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x5Au, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v17);
  }
  return (unsigned int)inited;
}
