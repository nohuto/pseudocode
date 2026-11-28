/*
 * XREFs of ?_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x18056D898
 * Callers:
 *     ?_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z @ 0x18056DCBC (-_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x18041CBF8 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ??0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z @ 0x18056D378 (--0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z.c)
 *     ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x180581694 (-CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::_CreateSchemaCollection(
        DIBVEManifestParser *this,
        struct IXMLDOMSchemaCollection **a2)
{
  bool v2; // zf
  HRESULT v4; // ebx
  ATL::CComVariant *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  struct IXMLDOMSchemaCollection *v9; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-29h]
  VARIANTARG pvarg; // [rsp+30h] [rbp-19h] BYREF
  __int128 v13; // [rsp+50h] [rbp+7h] BYREF
  __int64 v14; // [rsp+60h] [rbp+17h]
  LPVOID v15; // [rsp+70h] [rbp+27h] BYREF
  struct IDispatch *v16[2]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+3Fh]

  *a2 = 0LL;
  v2 = *((_DWORD *)this + 2) == 1;
  v17 = 0LL;
  *(_OWORD *)v16 = 0LL;
  v4 = CXMLDOMNode::CreateFromResource(
         (CXMLDOMNode *)v16,
         (HINSTANCE)a2,
         (const unsigned __int16 *)(!v2 + 25LL),
         L"XSDFILE",
         (const struct _GUID *)ppv);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v4 = CoCreateInstance(&CLSID_XMLSchemaCache60, 0LL, 1u, &GUID_373984c8_b845_449b_91e7_45ac83036ade, &v15);
    if ( v4 >= 0 )
    {
      v5 = ATL::CComVariant::CComVariant((ATL::CComVariant *)&pvarg, v16[0]);
      v6 = *(_OWORD *)v5;
      v7 = *((_QWORD *)v5 + 2);
      v8 = *(_QWORD *)v15;
      v13 = v6;
      v14 = v7;
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *))(v8 + 56))(v15, 0LL, &v13);
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      if ( v4 >= 0 )
      {
        v9 = (struct IXMLDOMSchemaCollection *)v15;
        if ( v15 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 8LL))(v15);
          v9 = (struct IXMLDOMSchemaCollection *)v15;
        }
        *a2 = v9;
        v4 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v16);
  return (unsigned int)v4;
}
