/*
 * XREFs of ?GetPropertyValue@CoverWindowAcc@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180472A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18025DEAC (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CoverWindowAcc::GetPropertyValue(CoverWindowAcc *this, int propertyId, tagVARIANT *retVal)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  wchar_t *pszStringData; // rcx
  HRESULT inited; // edi
  unsigned int v12; // edx
  HRESULT v14; // eax
  unsigned int v15; // esi
  int v16; // eax
  UiaRect rect; // [rsp+20h] [rbp-58h] BYREF
  long double boundingRect[4]; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  VariantInit(retVal);
  v6 = propertyId - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 6;
        if ( v9 )
        {
          if ( v9 == 6 )
          {
            retVal->iVal = 0;
            retVal->vt = 11;
          }
          return 0LL;
        }
        pszStringData = (wchar_t *)pszStatus;
        if ( this->m_automationId._pszStringData )
          pszStringData = this->m_automationId._pszStringData;
        inited = InitVariantFromString(pszStringData, retVal);
        if ( inited >= 0 )
          return 0LL;
        v12 = 147;
        goto LABEL_11;
      }
      inited = InitVariantFromString(pszStatus, retVal);
      if ( inited < 0 )
      {
        v12 = 151;
LABEL_11:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v12,
          "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
          inited);
        return (unsigned int)inited;
      }
    }
    else
    {
      retVal->vt = 3;
      retVal->decVal.Lo32 = this->m_parent.ptr_ != 0LL ? 50026 : 50032;
    }
    return 0LL;
  }
  v14 = this->get_BoundingRectangle(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> > >,1,0>,
          &rect);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xADu,
      "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      v14);
    return v15;
  }
  *(UiaRect *)boundingRect = rect;
  v16 = InitVariantFromDoubleArray(boundingRect, 4u, retVal);
  inited = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xB0u, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v16);
  return (unsigned int)inited;
}
