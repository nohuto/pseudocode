/*
 * XREFs of ?_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z @ 0x18056D9E4
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x18041CBF8 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ??0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z @ 0x18056D378 (--0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z.c)
 *     ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x180581694 (-CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::_TransformDocumentIfNecessary(
        DIBVEManifestParser *this,
        struct IXMLDOMDocument *a2,
        LPVOID *a3)
{
  int v4; // eax
  HRESULT v6; // ebx
  ATL::CComVariant *v7; // rax
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  struct IUnknownVtbl *lpVtbl; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-39h]
  VARIANTARG pvarg; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+50h] [rbp-9h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h]
  LPVOID v16; // [rsp+70h] [rbp+17h] BYREF
  struct IDispatch *v17; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v18; // [rsp+80h] [rbp+27h] BYREF
  __int64 v19; // [rsp+90h] [rbp+37h]

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 2) - 1;
  v19 = 0LL;
  v18 = 0LL;
  v6 = CXMLDOMNode::CreateFromResource(
         (CXMLDOMNode *)&v18,
         (HINSTANCE)a2,
         (const unsigned __int16 *)(28LL - (v4 != 0)),
         L"XSLFILE",
         (const struct _GUID *)ppv);
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v6 = CoCreateInstance(&CLSID_DOMDocument60, 0LL, 1u, &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60, &v16);
    if ( v6 >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IDispatch **))v16)(
             v16,
             &GUID_00020400_0000_0000_c000_000000000046,
             &v17);
      if ( v6 >= 0 )
      {
        v7 = ATL::CComVariant::CComVariant((ATL::CComVariant *)&pvarg, v17);
        v8 = *(_OWORD *)v7;
        v9 = *((_QWORD *)v7 + 2);
        lpVtbl = a2->lpVtbl;
        v14 = v8;
        v15 = v9;
        v6 = ((__int64 (__fastcall *)(struct IXMLDOMDocument *, _QWORD, __int128 *))lpVtbl[14].QueryInterface)(
               a2,
               v18,
               &v14);
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        VariantClear(&pvarg);
        if ( v6 >= 0 )
        {
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
          v6 = 0;
          *a3 = v16;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)&v18);
  return (unsigned int)v6;
}
