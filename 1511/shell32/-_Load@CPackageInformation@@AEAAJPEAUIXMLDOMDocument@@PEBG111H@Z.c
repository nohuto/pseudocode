/*
 * XREFs of ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188
 * Callers:
 *     ?LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180005470 (-LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803FB890 (-LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F910C (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 *     ??$As@UIApplicationViewManifestInformation@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewManifestInformation@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F9160 (--$As@UIApplicationViewManifestInformation@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microso.c)
 *     ??0CXMLDOMNode@@QEAA@PEAUIXMLDOMNode@@@Z @ 0x1803F979C (--0CXMLDOMNode@@QEAA@PEAUIXMLDOMNode@@@Z.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x1803F97F4 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInformation@@@Z @ 0x1803FE018 (-_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInfo.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x1803FE434 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180400890 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 *     ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180401C9C (-length@CXMLDOMNodeList@@QEAAJXZ.c)
 *     ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180401D00 (-next@CXMLDOMNodeList@@QEAA-AVCXMLDOMNode@@XZ.c)
 *     ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180401E60 (-selectNodes@CXMLDOMNode@@QEAA-AVCXMLDOMNodeList@@PEBG@Z.c)
 */

__int64 __fastcall CPackageInformation::_Load(
        CPackageInformation *this,
        struct IXMLDOMDocument *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        int a7)
{
  char *v7; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  const unsigned __int16 *v18; // rbx
  int v19; // r13d
  int v20; // r15d
  bool v21; // bl
  CPackageInformation *v22; // rcx
  __int64 v23; // rdi
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  __int64 SecuritySeta; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v29[6]; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v30; // [rsp+70h] [rbp-90h] BYREF
  __int16 v31; // [rsp+90h] [rbp-70h] BYREF
  int v32; // [rsp+98h] [rbp-68h]
  _BYTE v33[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v34; // [rsp+C0h] [rbp-40h] BYREF
  struct IApplicationViewManifestInformation *v35; // [rsp+C8h] [rbp-38h] BYREF
  struct IApplicationTileInformation *v36; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v38; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v39; // [rsp+E8h] [rbp-18h]
  __int64 v40; // [rsp+F0h] [rbp-10h]
  _QWORD v41[3]; // [rsp+F8h] [rbp-8h] BYREF

  v7 = (char *)this + 64;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  *((_QWORD *)v7 + 1) = -1LL;
  v13 = -1LL;
  *((_QWORD *)v7 + 2) = -1LL;
  do
    ++v13;
  while ( a4[v13] );
  v14 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a4, v13, SecuritySet, (char **)v7);
  if ( v14 >= 0 )
  {
    if ( a5 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
      *((_QWORD *)this + 12) = -1LL;
      v17 = -1LL;
      *((_QWORD *)this + 13) = -1LL;
      do
        ++v17;
      while ( a5[v17] );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, a5, v17, SecuritySeta, (char **)this + 11);
    }
    if ( v14 >= 0 )
    {
      v14 = CPackageInformation::_EnsurePackageTilesFolder(this);
      if ( v14 >= 0 )
      {
        v18 = a3;
        v29[2] = *(_QWORD *)v7;
        v29[3] = *((_QWORD *)this + 11);
        v29[4] = *((_QWORD *)this + 19);
        v29[0] = a3;
        v29[1] = a6;
        CXMLDOMNode::CXMLDOMNode((CXMLDOMNode *)v33, a2);
        CXMLDOMNode::selectNodes(
          v33,
          &v28,
          L"/*[local-name()='Package']/*[local-name()='Applications']/*[local-name()='Application']");
        v19 = CXMLDOMNodeList::length((CXMLDOMNodeList *)&v28);
        v20 = 0;
        do
        {
          if ( v20 >= v19 )
            break;
          CXMLDOMNodeList::next(&v28, v41);
          if ( v41[0] )
          {
            v36 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36);
            v14 = CPackageInformation::_CreateAppInfo(
                    this,
                    a7,
                    (struct CPackageInformation::PACKAGE_INFORMATION *)v29,
                    &v36);
            if ( v14 >= 0 )
            {
              v21 = v18 == 0LL;
              v14 = CPackageInformation::_MapXmlToPropStore(
                      this,
                      (struct CXMLDOMNode *)v41,
                      (struct CPackageInformation::PACKAGE_INFORMATION *)v29,
                      v36,
                      v21);
              if ( v14 >= 0 )
              {
                if ( a7 && !v21 )
                {
                  v35 = 0LL;
                  v14 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationViewManifestInformation>(
                          &v36,
                          (__int64 *)&v35);
                  if ( v14 >= 0 )
                    v14 = CPackageInformation::_ProcessApplicationViewNodeInstall(
                            v22,
                            (struct CXMLDOMNode *)v41,
                            (struct CPackageInformation::PACKAGE_INFORMATION *)v29,
                            v35);
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
                }
                if ( v14 >= 0 && v21 )
                {
                  v37 = 0LL;
                  v14 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                          &v36,
                          &v37);
                  if ( v14 >= 0 )
                  {
                    v35 = 0LL;
                    v23 = v37;
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
                    v14 = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewManifestInformation **))(*(_QWORD *)v23 + 24LL))(
                            v23,
                            &v35);
                    if ( v14 >= 0 )
                    {
                      v38 = 0LL;
                      v30 = PKEY_AppUserModel_ID;
                      v39 = 0LL;
                      v40 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
                      v39 = -1LL;
                      v40 = -1LL;
                      v14 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                              &v35,
                              (__int128 *)&v30,
                              &v38);
                      if ( v14 >= 0
                        && (*(int (__fastcall **)(char *, unsigned __int16 *, int *))(*((_QWORD *)this + 2) + 24LL))(
                             (char *)this + 16,
                             v38,
                             &v34) >= 0 )
                      {
                        v31 = 19;
                        v32 = v34;
                        v14 = (*(__int64 (__fastcall **)(struct IApplicationViewManifestInformation *, __int128 *, __int16 *))(*(_QWORD *)v35 + 48LL))(
                                v35,
                                &PKEY_Launcher_WinStoreCategoryId,
                                &v31);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
                    }
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v37);
                }
              }
              v18 = a3;
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36);
          }
          CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v41);
          ++v20;
        }
        while ( v14 >= 0 );
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
        CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v33);
      }
    }
  }
  return (unsigned int)v14;
}
