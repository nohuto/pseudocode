/*
 * XREFs of ?DetermineRelativeDirection@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@0PEAI@Z @ 0x18047F900
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800CCD8C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopCollection::DetermineRelativeDirection(
        CVirtualDesktopCollection *this,
        IAppLayoutItem *pDesktopReference,
        IAppLayoutItem *pDesktopTarget,
        unsigned int *pDirection)
{
  int v8; // ebx
  const ComPtrCompareHelper *v10; // rdx
  HRESULT v11; // edi
  unsigned int v12; // edx
  const ComPtrCompareHelper *v13; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 iDesktopTarget; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 iDesktopReference[2]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  iDesktopReference[1] = -2LL;
  v8 = 0;
  if ( (unsigned int)SHIsSameObject(pDesktopReference, pDesktopTarget) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      -2147024809);
    return 2147942487LL;
  }
  v14.ptr_ = pDesktopReference;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
  v11 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
          &this->_rgDesktops,
          v10,
          (const Microsoft::WRL::ComPtr<IVirtualDesktop> *)&v14,
          iDesktopReference);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&v14);
  if ( v11 < 0 )
  {
    v12 = 126;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v11);
    return (unsigned int)v11;
  }
  v14.ptr_ = pDesktopTarget;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
  v11 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
          &this->_rgDesktops,
          v13,
          (const Microsoft::WRL::ComPtr<IVirtualDesktop> *)&v14,
          &iDesktopTarget);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&v14);
  if ( v11 < 0 )
  {
    v12 = 129;
    goto LABEL_5;
  }
  LOBYTE(v8) = iDesktopReference[0] < iDesktopTarget != this->_fRTL;
  *pDirection = v8 + 3;
  return 0LL;
}
