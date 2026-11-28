/*
 * XREFs of ?_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z @ 0x1805A30D8
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2AA0 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x1803F97F4 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ??0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z @ 0x18059100C (--0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z.c)
 *     ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x1805D597C (-CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::_TransformDocumentIfNecessary(
        DIBVEManifestParser *this,
        struct IXMLDOMDocument *a2,
        struct IXMLDOMDocument **a3)
{
  int v4; // eax
  HRESULT Instance; // ebx
  ATL::CComVariant *v7; // rax
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  struct IUnknownVtbl *lpVtbl; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-39h]
  VARIANTARG pvarg; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+50h] [rbp-9h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h]
  BOOL SecuritySet[2]; // [rsp+70h] [rbp+17h] BYREF
  struct IDispatch *v17; // [rsp+78h] [rbp+1Fh] BYREF
  struct IUnknown *v18[2]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v19; // [rsp+90h] [rbp+37h]

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 2) - 1;
  v19 = 0LL;
  *(_OWORD *)v18 = 0LL;
  Instance = CXMLDOMNode::CreateFromResource(
               v18,
               (HINSTANCE)a2,
               (const unsigned __int16 *)(28LL - (v4 != 0)),
               L"XSLFILE",
               (const struct _GUID *)ppv);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_DOMDocument60,
                 0LL,
                 1u,
                 &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IDispatch **))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_00020400_0000_0000_c000_000000000046,
                   &v17);
      if ( Instance >= 0 )
      {
        v7 = ATL::CComVariant::CComVariant((ATL::CComVariant *)&pvarg, v17);
        v8 = *(_OWORD *)v7;
        v9 = *((_QWORD *)v7 + 2);
        lpVtbl = a2->lpVtbl;
        v14 = v8;
        v15 = v9;
        Instance = ((__int64 (__fastcall *)(struct IXMLDOMDocument *, struct IUnknown *, __int128 *))lpVtbl[14].QueryInterface)(
                     a2,
                     v18[0],
                     &v14);
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
        if ( Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(SecuritySet);
          Instance = 0;
          *a3 = *(struct IXMLDOMDocument **)SecuritySet;
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v18);
  return (unsigned int)Instance;
}
