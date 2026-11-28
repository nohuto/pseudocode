/*
 * XREFs of ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D3B4
 * Callers:
 *     ?ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D77C (-ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x18056D7D8 (-ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHCreateStreamOnFileW_0 @ 0x1801A67E2 (SHCreateStreamOnFileW_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x18041CBF8 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     s_ParseColorFormat @ 0x18056302C (s_ParseColorFormat.c)
 *     ?_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z @ 0x18056D9E4 (-_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z.c)
 *     ?_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z @ 0x18056DB60 (-_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z.c)
 *     ?_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z @ 0x18056DCBC (-_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z.c)
 *     ?ownerDocument@CXMLDOMNode@@QEAAPEAUIXMLDOMDocument@@XZ @ 0x18056DE34 (-ownerDocument@CXMLDOMNode@@QEAAPEAUIXMLDOMDocument@@XZ.c)
 *     ?selectNode@CXMLDOMNode@@QEAA?AV1@PEBGH@Z @ 0x18056DE88 (-selectNode@CXMLDOMNode@@QEAA-AV1@PEBGH@Z.c)
 *     Template_zqqz @ 0x18056DF34 (Template_zqqz.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805816FC (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     ?getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z @ 0x1805818DC (-getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::Parse(
        DIBVEManifestParser *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3)
{
  int v3; // ebx
  HRESULT v6; // edi
  const struct _GUID *v7; // r8
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  struct IXMLDOMDocument *v11; // rbx
  IStream *v12; // rdi
  const struct DIBVEManifestParser::MANIFESTPROPERTIES near *const *v13; // rax
  unsigned int v14; // r12d
  unsigned int v15; // r13d
  const struct DIBVEManifestParser::MANIFESTPROPERTIES near *const *v16; // r15
  const unsigned __int16 *v17; // rdx
  int StringAttribute; // eax
  WCHAR *v19; // rbx
  int v20; // ecx
  UINT v21; // eax
  int v22; // ecx
  int v23; // ecx
  int v24; // edi
  int v25; // eax
  __int16 v26; // cx
  OLECHAR *v27; // rcx
  IStream *v29; // [rsp+30h] [rbp-59h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-51h] BYREF
  struct IXMLDOMDocument *v31; // [rsp+40h] [rbp-49h] BYREF
  struct IPropertyStore *v32; // [rsp+48h] [rbp-41h] BYREF
  const unsigned __int16 *v33; // [rsp+50h] [rbp-39h]
  __int64 v34; // [rsp+58h] [rbp-31h] BYREF
  LPCWCH v35; // [rsp+60h] [rbp-29h]
  __int64 v36; // [rsp+68h] [rbp-21h]
  IStream *ppstm; // [rsp+70h] [rbp-19h] BYREF
  struct IUnknown *v38[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v39; // [rsp+88h] [rbp-1h]
  _BYTE v40[24]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = (int)a2;
  v33 = a2;
  v39 = 0LL;
  *(_OWORD *)v38 = 0LL;
  ppstm = 0LL;
  v6 = SHCreateStreamOnFileW_0(a2, 0, &ppstm);
  if ( v6 >= 0 )
  {
    v8 = CXMLDOMNode::CreateFromStream(v38, ppstm, v7);
    v6 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D7,
        (__int64)"shell\\lib\\stockatl\\xml.cpp",
        (const char *)(unsigned int)v8);
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&ppstm);
  if ( v6 < 0 )
    goto LABEL_53;
  v31 = CXMLDOMNode::ownerDocument((CXMLDOMNode *)v38);
  v11 = v31;
  ppstm = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  if ( (int)DIBVEManifestParser::_TransformDocumentIfNecessary(this, v31, (struct IXMLDOMDocument **)&ppstm) >= 0 )
  {
    v12 = ppstm;
    if ( ppstm )
    {
      if ( v31 != (struct IXMLDOMDocument *)ppstm )
      {
        v29 = ppstm;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
        v29 = (IStream *)v11;
        v11 = (struct IXMLDOMDocument *)v12;
        v31 = (struct IXMLDOMDocument *)v12;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
    }
  }
  v6 = DIBVEManifestParser::_ValidateDocument(this, v11);
  if ( v6 < 0 )
    goto LABEL_52;
  v6 = DIBVEManifestParser::_ValidateAllOrNothingAttributes(this, (struct CXMLDOMNode *)v38);
  if ( v6 < 0 )
    goto LABEL_52;
  v32 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  v13 = &DIBVEManifestParser::s_rgManifestProperties;
  v14 = 0;
  if ( *((_DWORD *)this + 2) != 1 )
    v13 = &DIBVEManifestParser::s_rgManifestPropertiesDesktopTiles;
  v15 = 9;
  if ( *((_DWORD *)this + 2) != 1 )
    v15 = 5;
  v16 = v13 + 2;
  while ( 1 )
  {
    CXMLDOMNode::selectNode(v38, v40, *((_QWORD *)v16 - 2));
    v17 = (const unsigned __int16 *)*((_QWORD *)v16 - 1);
    lpString1 = 0LL;
    StringAttribute = CXMLDOMNode::getStringAttribute((CXMLDOMNode *)v40, v17, (unsigned __int16 **)&lpString1);
    v19 = (WCHAR *)lpString1;
    v6 = StringAttribute;
    if ( StringAttribute )
      break;
    v20 = *(_DWORD *)v16;
    v21 = 0;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    if ( !v20 )
    {
      v26 = 8;
      v35 = lpString1;
      LOWORD(v34) = 8;
      goto LABEL_41;
    }
    v22 = v20 - 1;
    if ( !v22 )
    {
      if ( lpString1 )
        v21 = SysStringLen((BSTR)lpString1);
      if ( (int)s_ParseColorFormat(v19, v21 + 1, (unsigned int *)&v29) < 0 )
      {
LABEL_39:
        v26 = v34;
      }
      else
      {
        v26 = 19;
        LOWORD(v34) = 19;
        LODWORD(v35) = (_DWORD)v29;
      }
LABEL_41:
      if ( !v26 )
        goto LABEL_45;
      goto LABEL_42;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      if ( v23 != 1 )
        goto LABEL_39;
      v24 = 0;
      if ( lpString1 )
      {
        v25 = CompareStringOrdinal(lpString1, -1, L"on", -1, 1);
        goto LABEL_26;
      }
    }
    else
    {
      v24 = 0;
      if ( lpString1 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"allLogos", -1, 1) == 2 )
        {
          v24 = 161;
        }
        else
        {
          if ( CompareStringOrdinal(v19, -1, L"wideLogoOnly", -1, 1) != 2 )
          {
            v25 = CompareStringOrdinal(v19, -1, L"logoOnly", -1, 1);
LABEL_26:
            if ( v25 == 2 )
              v24 = 1;
            goto LABEL_28;
          }
          v24 = 32;
        }
      }
    }
LABEL_28:
    LODWORD(v35) = v24;
    LOWORD(v34) = 19;
LABEL_42:
    v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, __int64 *))a3->lpVtbl->SetValue)(
           a3,
           *((_QWORD *)v16 + 1),
           &v34);
    if ( v6 < 0 )
    {
      v27 = v19;
      goto LABEL_48;
    }
LABEL_45:
    SysFreeString(v19);
    CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v40);
    ++v14;
    v16 += 4;
    if ( v14 >= v15 )
      goto LABEL_49;
  }
  if ( StringAttribute >= 0 )
    goto LABEL_45;
  v27 = (OLECHAR *)lpString1;
LABEL_48:
  SysFreeString(v27);
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v40);
LABEL_49:
  if ( v6 >= 0 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->Commit)(a3);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v32);
LABEL_52:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppstm);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  v3 = (int)v33;
LABEL_53:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    Template_zqqz(v10, v9, v3, *((_DWORD *)this + 2), v6, *(_QWORD *)this);
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v38);
  return (unsigned int)v6;
}
