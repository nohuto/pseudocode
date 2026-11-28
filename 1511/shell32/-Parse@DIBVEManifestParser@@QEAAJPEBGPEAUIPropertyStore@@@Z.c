/*
 * XREFs of ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2AA0
 * Callers:
 *     ?ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2E44 (-ReadDefaultImmersiveBrowserVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2EA0 (-ReadDesktopTileVisualElementsManifest@@YAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x1803F97F4 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x18058B5B8 (-s_ParseColorFormat@@YAJPEBGIPEAK@Z.c)
 *     ?_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z @ 0x1805A30D8 (-_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z.c)
 *     ?_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z @ 0x1805A326C (-_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z.c)
 *     ?_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z @ 0x1805A33C8 (-_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z.c)
 *     ?ownerDocument@CXMLDOMNode@@QEAAPEAUIXMLDOMDocument@@XZ @ 0x1805A3558 (-ownerDocument@CXMLDOMNode@@QEAAPEAUIXMLDOMDocument@@XZ.c)
 *     ?selectNode@CXMLDOMNode@@QEAA?AV1@PEBGH@Z @ 0x1805A35C0 (-selectNode@CXMLDOMNode@@QEAA-AV1@PEBGH@Z.c)
 *     Template_zqqz @ 0x1805A367C (Template_zqqz.c)
 *     ?CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1805D5914 (-CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z @ 0x1805D5C88 (-getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::Parse(
        DIBVEManifestParser *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3)
{
  const unsigned __int16 *v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  struct IXMLDOMDocument *v8; // rbx
  struct IXMLDOMDocument *v9; // rdi
  const struct DIBVEManifestParser::MANIFESTPROPERTIES near *const *v10; // rax
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  const struct DIBVEManifestParser::MANIFESTPROPERTIES near *const *v13; // r15
  const unsigned __int16 *v14; // rdx
  int StringAttribute; // eax
  WCHAR *v16; // rbx
  int v17; // ecx
  UINT v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // edi
  int v22; // eax
  __int16 v23; // cx
  OLECHAR *v24; // rcx
  unsigned int v26[2]; // [rsp+30h] [rbp-59h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-51h] BYREF
  struct IXMLDOMDocument *v28; // [rsp+40h] [rbp-49h] BYREF
  struct IPropertyStore *v29; // [rsp+48h] [rbp-41h] BYREF
  const unsigned __int16 *v30; // [rsp+50h] [rbp-39h]
  __int64 v31; // [rsp+58h] [rbp-31h] BYREF
  LPCWCH v32; // [rsp+60h] [rbp-29h]
  __int64 v33; // [rsp+68h] [rbp-21h]
  struct IXMLDOMDocument *v34; // [rsp+70h] [rbp-19h] BYREF
  struct IUnknown *v35[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v36; // [rsp+88h] [rbp-1h]
  _BYTE v37[24]; // [rsp+90h] [rbp+7h] BYREF

  v30 = a2;
  v5 = a2;
  *(_OWORD *)v35 = 0LL;
  v36 = 0LL;
  v7 = CXMLDOMNode::CreateFromFile(v35, a2, &CLSID_DOMDocument60);
  if ( v7 < 0 )
    goto LABEL_50;
  v28 = CXMLDOMNode::ownerDocument((CXMLDOMNode *)v35);
  v8 = v28;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34);
  if ( (int)DIBVEManifestParser::_TransformDocumentIfNecessary(this, v28, &v34) >= 0 )
  {
    v9 = v34;
    if ( v34 )
    {
      if ( v28 != v34 )
      {
        *(_QWORD *)v26 = v34;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
        *(_QWORD *)v26 = v8;
        v8 = v9;
        v28 = v9;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v26);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34);
    }
  }
  v7 = DIBVEManifestParser::_ValidateDocument(this, v8);
  if ( v7 < 0 )
    goto LABEL_49;
  v7 = DIBVEManifestParser::_ValidateAllOrNothingAttributes(this, (struct CXMLDOMNode *)v35);
  if ( v7 < 0 )
    goto LABEL_49;
  v29 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  v10 = &DIBVEManifestParser::s_rgManifestProperties;
  v11 = 0;
  if ( *((_DWORD *)this + 2) != 1 )
    v10 = &DIBVEManifestParser::s_rgManifestPropertiesDesktopTiles;
  v12 = 9;
  if ( *((_DWORD *)this + 2) != 1 )
    v12 = 5;
  v13 = v10 + 2;
  while ( 1 )
  {
    CXMLDOMNode::selectNode(v35, v37, *((_QWORD *)v13 - 2));
    v14 = (const unsigned __int16 *)*((_QWORD *)v13 - 1);
    lpString1 = 0LL;
    StringAttribute = CXMLDOMNode::getStringAttribute((CXMLDOMNode *)v37, v14, (unsigned __int16 **)&lpString1);
    v16 = (WCHAR *)lpString1;
    v7 = StringAttribute;
    if ( StringAttribute )
      break;
    v17 = *(_DWORD *)v13;
    v18 = 0;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    if ( !v17 )
    {
      v23 = 8;
      v32 = lpString1;
      LOWORD(v31) = 8;
      goto LABEL_38;
    }
    v19 = v17 - 1;
    if ( !v19 )
    {
      if ( lpString1 )
        v18 = SysStringLen((BSTR)lpString1);
      if ( (int)s_ParseColorFormat(v16, v18 + 1, v26) < 0 )
      {
LABEL_36:
        v23 = v31;
      }
      else
      {
        v23 = 19;
        LOWORD(v31) = 19;
        LODWORD(v32) = v26[0];
      }
LABEL_38:
      if ( !v23 )
        goto LABEL_42;
      goto LABEL_39;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        goto LABEL_36;
      v21 = 0;
      if ( lpString1 )
      {
        v22 = CompareStringOrdinal(lpString1, -1, L"on", -1, 1);
        goto LABEL_23;
      }
    }
    else
    {
      v21 = 0;
      if ( lpString1 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"allLogos", -1, 1) == 2 )
        {
          v21 = 161;
        }
        else
        {
          if ( CompareStringOrdinal(v16, -1, L"wideLogoOnly", -1, 1) != 2 )
          {
            v22 = CompareStringOrdinal(v16, -1, L"logoOnly", -1, 1);
LABEL_23:
            if ( v22 == 2 )
              v21 = 1;
            goto LABEL_25;
          }
          v21 = 32;
        }
      }
    }
LABEL_25:
    LODWORD(v32) = v21;
    LOWORD(v31) = 19;
LABEL_39:
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, __int64 *))a3->lpVtbl->SetValue)(
           a3,
           *((_QWORD *)v13 + 1),
           &v31);
    if ( v7 < 0 )
    {
      v24 = v16;
      goto LABEL_45;
    }
LABEL_42:
    SysFreeString(v16);
    CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v37);
    ++v11;
    v13 += 4;
    if ( v11 >= v12 )
      goto LABEL_46;
  }
  if ( StringAttribute >= 0 )
    goto LABEL_42;
  v24 = (OLECHAR *)lpString1;
LABEL_45:
  SysFreeString(v24);
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v37);
LABEL_46:
  if ( v7 >= 0 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->Commit)(a3);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
LABEL_49:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  v5 = v30;
LABEL_50:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    Template_zqqz(
      v6,
      &Shell32_AppResolver_ParseVisualElementsManifest,
      v5,
      *((unsigned int *)this + 2),
      v7,
      *(_QWORD *)this);
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v35);
  return (unsigned int)v7;
}
