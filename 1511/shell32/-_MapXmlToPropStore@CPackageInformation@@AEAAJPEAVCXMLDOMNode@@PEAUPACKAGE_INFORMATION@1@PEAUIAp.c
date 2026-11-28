/*
 * XREFs of ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DD82C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180240880 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x1803F97F4 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ??4CXMLDOMNode@@QEAAAEAV0@AEBV0@@Z @ 0x1803F984C (--4CXMLDOMNode@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?ResolveFilePath@CMrtResourceHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803FBC14 (-ResolveFilePath@CMrtResourceHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?ResolveString@CMrtResourceHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803FBCEC (-ResolveString@CMrtResourceHelper@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x1803FE84C (-_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z.c)
 *     ?innerText@CXMLDOMNode@@QEAAPEAGXZ @ 0x180401C34 (-innerText@CXMLDOMNode@@QEAAPEAGXZ.c)
 *     ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180401C9C (-length@CXMLDOMNodeList@@QEAAJXZ.c)
 *     ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180401D00 (-next@CXMLDOMNodeList@@QEAA-AVCXMLDOMNode@@XZ.c)
 *     ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180401E60 (-selectNodes@CXMLDOMNode@@QEAA-AVCXMLDOMNodeList@@PEBG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18055E3B4 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x18058B5B8 (-s_ParseColorFormat@@YAJPEBGIPEAK@Z.c)
 */

__int64 __fastcall CPackageInformation::_MapXmlToPropStore(
        char **this,
        struct CXMLDOMNode *a2,
        struct CPackageInformation::PACKAGE_INFORMATION *a3,
        struct IApplicationTileInformation *a4,
        bool a5)
{
  char v6; // r15
  int AsUInt32With; // esi
  char v11; // r14
  int v12; // eax
  struct IUnknown **v13; // rax
  int v14; // eax
  struct IUnknown **v15; // rax
  __int64 v16; // rdi
  wchar_t **v17; // r14
  unsigned int v18; // r12d
  unsigned int v19; // ebx
  __int64 v20; // r13
  wchar_t *v21; // r8
  CPackageInformation *v22; // r12
  unsigned int v23; // ebx
  const OLECHAR *v24; // rax
  OLECHAR *v25; // rax
  WCHAR *v26; // rdi
  int v27; // eax
  int v28; // eax
  PWSTR *p_ppszPathOut; // rcx
  wchar_t *v30; // rax
  __int128 v31; // xmm0
  int v32; // ecx
  int v33; // edx
  int v34; // ecx
  int v35; // ecx
  wchar_t **v36; // rax
  ULONG v37; // ecx
  __int64 v38; // rax
  unsigned int v39; // eax
  __int64 v40; // rdx
  unsigned __int64 v41; // r9
  LPCWCH *v42; // rcx
  struct IUnknown **v43; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  unsigned int v46; // [rsp+30h] [rbp-D0h]
  unsigned int v47; // [rsp+34h] [rbp-CCh]
  wchar_t **v48; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v49; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v50; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v51; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR v52; // [rsp+58h] [rbp-A8h]
  unsigned int v53; // [rsp+68h] [rbp-98h]
  __int64 v54; // [rsp+70h] [rbp-90h] BYREF
  struct CPackageInformation::PACKAGE_INFORMATION *v55; // [rsp+78h] [rbp-88h]
  CPackageInformation *v56; // [rsp+80h] [rbp-80h]
  struct CXMLDOMNode *v57; // [rsp+88h] [rbp-78h]
  __int128 v58; // [rsp+90h] [rbp-70h] BYREF
  int v59; // [rsp+A0h] [rbp-60h]
  ULONG v60; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t **v61; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h] BYREF
  PWSTR ppszPathOut; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-30h]
  __int64 v65; // [rsp+D8h] [rbp-28h]
  __int64 v66; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v67; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v68; // [rsp+F0h] [rbp-10h]
  __int64 v69; // [rsp+F8h] [rbp-8h]
  struct IUnknown *v70; // [rsp+100h] [rbp+0h] BYREF
  int v71; // [rsp+108h] [rbp+8h]

  v56 = (CPackageInformation *)this;
  v6 = 0;
  v55 = a3;
  v66 = 0LL;
  v57 = a2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v66);
  AsUInt32With = (**(__int64 (__fastcall ***)(struct IApplicationTileInformation *, GUID *, __int64 *))a4)(
                   a4,
                   &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c,
                   &v66);
  if ( AsUInt32With < 0 )
    goto LABEL_94;
  AsUInt32With = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 72LL))(v66, *((_QWORD *)a3 + 4));
  if ( AsUInt32With < 0 )
    goto LABEL_94;
  v11 = 0;
  CXMLDOMNode::selectNodes(a2, &v49, L"./m:VisualElements");
  v12 = CXMLDOMNodeList::length((CXMLDOMNodeList *)&v49);
  if ( v12 == 1 )
    goto LABEL_10;
  AsUInt32With = -2146958844;
  if ( !v12 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&v49);
    v13 = (struct IUnknown **)CXMLDOMNode::selectNodes(a2, &v48, L"./m2:VisualElements");
    ATL::AtlComPtrAssign(&v49, *v13);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v48);
    v14 = CXMLDOMNodeList::length((CXMLDOMNodeList *)&v49);
    if ( v14 == 1 )
    {
      v11 = 1;
      goto LABEL_10;
    }
    v11 = 0;
    if ( !v14 )
    {
      ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&v49);
      v15 = (struct IUnknown **)CXMLDOMNode::selectNodes(a2, &v48, L"./*[local-name()='VisualElements']");
      ATL::AtlComPtrAssign(&v49, *v15);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v48);
      if ( (unsigned int)CXMLDOMNodeList::length((CXMLDOMNodeList *)&v49) == 1 )
      {
        v6 = 1;
LABEL_10:
        AsUInt32With = 0;
        CXMLDOMNode::selectNodes(
          a2,
          &v61,
          L"./*[local-name()='Extensions']/*[local-name()='Extension']/*[local-name()='BackgroundTasks']/..");
        if ( (int)CXMLDOMNodeList::length((CXMLDOMNodeList *)&v61) > 0 )
          AsUInt32With = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v66 + 56LL))(v66, v61);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v61);
        if ( AsUInt32With >= 0 )
        {
          v16 = v66;
          v62 = 0LL;
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v62);
          AsUInt32With = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v62);
          if ( AsUInt32With >= 0 )
          {
            if ( !a5 )
              goto LABEL_23;
            LOWORD(v70) = 19;
            v71 = 9;
            AsUInt32With = (*(__int64 (__fastcall **)(__int64, void *, struct IUnknown **))(*(_QWORD *)v62 + 48LL))(
                             v62,
                             &PKEY_Launcher_AppState,
                             &v70);
          }
          if ( a5 )
          {
            if ( v11 )
            {
              v17 = &off_1806962B0;
LABEL_19:
              v18 = 20;
              goto LABEL_29;
            }
            if ( v6 )
            {
              v17 = &off_180695100;
              goto LABEL_19;
            }
            v17 = &off_180696530;
            v18 = 15;
LABEL_29:
            v46 = v18;
            v19 = 0;
            v53 = 0;
            if ( AsUInt32With < 0 )
              goto LABEL_91;
            while ( 1 )
            {
              if ( v19 >= v18 )
                goto LABEL_91;
              v20 = 4LL * v19;
              v21 = v17[v20];
              if ( !v21 )
                goto LABEL_90;
              CXMLDOMNode::selectNodes(v57, &v54, v21);
              CXMLDOMNodeList::next(&v54, &v70);
              if ( !v70 )
                goto LABEL_89;
              v22 = v56;
              v23 = 0;
              do
              {
                v24 = CXMLDOMNode::innerText((CXMLDOMNode *)&v70);
                v25 = SysAllocString(v24);
                v26 = v25;
                if ( v25 && SysStringLen(v25) )
                {
                  v27 = WORD2(v17[v20 + 1]);
                  if ( v27 == 19 )
                  {
                    if ( LODWORD(v17[v20 + 3]) == 1 )
                    {
                      v38 = -1LL;
                      do
                        ++v38;
                      while ( v26[v38] );
                      if ( (int)s_ParseColorFormat(v26, (int)v38 + 1, &v50) < 0 )
                      {
                        *((_DWORD *)v22 + 64) = 3;
                        AsUInt32With = -2146958844;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22 + 264);
                        v41 = -1LL;
                        *((_QWORD *)v22 + 34) = -1LL;
                        *((_QWORD *)v22 + 35) = -1LL;
                        do
                          ++v41;
                        while ( v26[v41] );
                        _AllocStringWorker<CTCoAllocPolicy>(0LL, v40, v26, v41, bIgnoreCase, (char **)v22 + 33);
                        goto LABEL_86;
                      }
                      v51 = 19;
                      v39 = v50;
                    }
                    else
                    {
                      if ( LODWORD(v17[v20 + 3]) != 12 )
                        goto LABEL_87;
                      v61 = 0LL;
                      v42 = (LPCWCH *)&off_1806950B0;
                      v48 = &off_1806950B0;
                      while ( CompareStringOrdinal(v26, -1, *v42, -1, 1) != 2 )
                      {
                        ++v23;
                        v61 = (wchar_t **)((char *)v61 + 1);
                        v42 = (LPCWCH *)(v48 + 2);
                        v48 += 2;
                        if ( (unsigned __int64)(int)v23 >= 2 )
                          goto LABEL_86;
                      }
                      v51 = 19;
                      v39 = *((_DWORD *)&off_1806950B0 + 4 * (_QWORD)v61 + 2);
                    }
                    LODWORD(v52) = v39;
                    goto LABEL_85;
                  }
                  if ( v27 != 29 )
                  {
                    if ( v27 != 31 )
                      goto LABEL_87;
                    v28 = (int)v17[v20 + 3];
                    switch ( v28 )
                    {
                      case 3:
                        ppszPathOut = 0LL;
                        v64 = 0LL;
                        v65 = 0LL;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
                        v64 = -1LL;
                        v65 = -1LL;
                        AsUInt32With = GenerateAppUserModelId(*((const unsigned __int16 **)v55 + 2), v26, &ppszPathOut);
                        if ( AsUInt32With >= 0 )
                        {
                          LOWORD(v67) = 31;
                          v68 = (__int64)ppszPathOut;
                          AsUInt32With = (*(__int64 (__fastcall **)(__int64, wchar_t *, unsigned __int16 **))(*(_QWORD *)v62 + 48LL))(
                                           v62,
                                           v17[v20 + 2],
                                           &v67);
                          v23 = 0;
                        }
                        p_ppszPathOut = &ppszPathOut;
LABEL_54:
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_ppszPathOut);
                        goto LABEL_87;
                      case 4:
                        v67 = 0LL;
                        v68 = 0LL;
                        v69 = 0LL;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
                        v68 = -1LL;
                        v69 = -1LL;
                        if ( (int)CMrtResourceHelper::ResolveFilePath(
                                    (CPackageInformation *)((char *)v22 + 312),
                                    v26,
                                    &v67) < 0 )
                        {
                          ppszPathOut = 0LL;
                          v64 = 0LL;
                          v65 = 0LL;
                          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
                          v64 = -1LL;
                          v65 = -1LL;
                          AsUInt32With = PathAllocCombine(*((PCWSTR *)v55 + 1), v26, 0, &ppszPathOut);
                          if ( AsUInt32With >= 0 )
                          {
                            v51 = 31;
                            v52 = ppszPathOut;
                            AsUInt32With = (*(__int64 (__fastcall **)(__int64, wchar_t *, __int16 *))(*(_QWORD *)v62 + 48LL))(
                                             v62,
                                             v17[v20 + 2],
                                             &v51);
                          }
                          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
                        }
                        else
                        {
                          LOWORD(ppszPathOut) = 31;
                          v64 = (__int64)v67;
                          AsUInt32With = (*(__int64 (__fastcall **)(__int64, wchar_t *, PWSTR *))(*(_QWORD *)v62 + 48LL))(
                                           v62,
                                           v17[v20 + 2],
                                           &ppszPathOut);
                        }
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
                        goto LABEL_86;
                      case 14:
                        v67 = 0LL;
                        v68 = 0LL;
                        v69 = 0LL;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v67);
                        v68 = -1LL;
                        v69 = -1LL;
                        AsUInt32With = CMrtResourceHelper::ResolveString(
                                         (CPackageInformation *)((char *)v22 + 312),
                                         v26,
                                         &v67);
                        if ( AsUInt32With >= 0 )
                        {
                          v51 = 31;
                          v52 = v67;
                          AsUInt32With = (*(__int64 (__fastcall **)(__int64, wchar_t *, __int16 *))(*(_QWORD *)v62 + 48LL))(
                                           v62,
                                           v17[v20 + 2],
                                           &v51);
                          v23 = 0;
                        }
                        p_ppszPathOut = &v67;
                        goto LABEL_54;
                    }
                    v51 = 31;
                    v52 = v26;
LABEL_85:
                    AsUInt32With = (*(__int64 (__fastcall **)(__int64, wchar_t *, __int16 *))(*(_QWORD *)v62 + 48LL))(
                                     v62,
                                     v17[v20 + 2],
                                     &v51);
LABEL_86:
                    v23 = 0;
                    goto LABEL_87;
                  }
                  v30 = v17[v20 + 2];
                  v31 = *(_OWORD *)v30;
                  v59 = *((_DWORD *)v30 + 4);
                  v58 = v31;
                  AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                                   &v62,
                                   (__int64)&v58,
                                   0,
                                   &v60);
                  if ( AsUInt32With < 0 )
                    goto LABEL_87;
                  v32 = (int)v17[v20 + 3];
                  v33 = 0;
                  v61 = 0LL;
                  v47 = 0;
                  v34 = v32 - 5;
                  if ( v34 )
                  {
                    v35 = v34 - 1;
                    if ( v35 )
                    {
                      if ( v35 == 7 )
                      {
                        v36 = &off_180695080;
                        v47 = 3;
                        v61 = &off_180695080;
                        goto LABEL_65;
                      }
                      v36 = 0LL;
LABEL_64:
                      if ( !v33 )
                        goto LABEL_86;
                    }
                    else
                    {
                      v36 = &off_180695F70;
                      v47 = 2;
                      v61 = &off_180695F70;
                    }
LABEL_65:
                    v48 = v36;
                    while ( CompareStringOrdinal(v26, -1, *v36, -1, 1) != 2 )
                    {
                      ++v23;
                      v36 = v48 + 2;
                      v48 += 2;
                      if ( v23 >= v47 )
                        goto LABEL_86;
                    }
                    v37 = LODWORD(v61[2 * v23 + 1]) | v60;
                    v51 = 19;
                    v60 = v37;
                    LODWORD(v52) = v37;
                    goto LABEL_85;
                  }
                  v36 = &off_180695F40;
                  v33 = 3;
                  v61 = &off_180695F40;
                  v47 = 3;
                  goto LABEL_64;
                }
LABEL_87:
                SysFreeString(v26);
                v43 = (struct IUnknown **)CXMLDOMNodeList::next(&v54, &v51);
                CXMLDOMNode::operator=(&v70, v43);
                CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)&v51);
              }
              while ( v70 );
              v18 = v46;
              v19 = v53;
LABEL_89:
              CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)&v70);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v54);
LABEL_90:
              v53 = ++v19;
              if ( AsUInt32With < 0 )
              {
LABEL_91:
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v62);
                goto LABEL_93;
              }
            }
          }
LABEL_23:
          if ( v11 )
          {
            v17 = &off_180695380;
          }
          else
          {
            if ( !v6 )
            {
              v17 = &off_180695F90;
              v18 = 25;
              goto LABEL_29;
            }
            v17 = &off_180695B00;
          }
          v18 = 34;
          goto LABEL_29;
        }
      }
    }
  }
  *((_DWORD *)this + 64) = 1;
  v50 = 38324;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 33));
  this[34] = (char *)-1LL;
  this[35] = (char *)-1LL;
  _GetApplicationIdFromNodeWithDefault(a2, &v50, this + 33);
LABEL_93:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v49);
LABEL_94:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v66);
  return (unsigned int)AsUInt32With;
}
