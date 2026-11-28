/*
 * XREFs of ?_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1805A2F70
 * Callers:
 *     ?_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z @ 0x1805A33C8 (-_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x1803F97F4 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ??0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z @ 0x18059100C (--0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z.c)
 *     ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x1805D597C (-CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::_CreateSchemaCollection(
        DIBVEManifestParser *this,
        struct IXMLDOMSchemaCollection **a2)
{
  bool v2; // zf
  HRESULT Instance; // ebx
  ATL::CComVariant *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  struct IXMLDOMSchemaCollection *v9; // rbx
  LPVOID *ppv; // [rsp+28h] [rbp-29h]
  VARIANTARG pvarg; // [rsp+38h] [rbp-19h] BYREF
  __int128 v13; // [rsp+58h] [rbp+7h] BYREF
  __int64 v14; // [rsp+68h] [rbp+17h]
  BOOL SecuritySet[2]; // [rsp+78h] [rbp+27h] BYREF
  struct IDispatch *v16[2]; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+3Fh]

  *a2 = 0LL;
  v2 = *((_DWORD *)this + 2) == 1;
  v17 = 0LL;
  *(_OWORD *)v16 = 0LL;
  Instance = CXMLDOMNode::CreateFromResource(
               v16,
               (HINSTANCE)a2,
               (const unsigned __int16 *)(!v2 + 25LL),
               L"XSDFILE",
               (const struct _GUID *)ppv);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_XMLSchemaCache60,
                 0LL,
                 1u,
                 &GUID_373984c8_b845_449b_91e7_45ac83036ade,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v5 = ATL::CComVariant::CComVariant((ATL::CComVariant *)&pvarg, v16[0]);
      v6 = *(_OWORD *)v5;
      v7 = *((_QWORD *)v5 + 2);
      v8 = **(_QWORD **)SecuritySet;
      v13 = v6;
      v14 = v7;
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(v8 + 56))(*(_QWORD *)SecuritySet, 0LL, &v13);
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      if ( Instance >= 0 )
      {
        v9 = *(struct IXMLDOMSchemaCollection **)SecuritySet;
        if ( *(_QWORD *)SecuritySet )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 8LL))(*(_QWORD *)SecuritySet);
          v9 = *(struct IXMLDOMSchemaCollection **)SecuritySet;
        }
        *a2 = v9;
        Instance = 0;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v16);
  return (unsigned int)Instance;
}
