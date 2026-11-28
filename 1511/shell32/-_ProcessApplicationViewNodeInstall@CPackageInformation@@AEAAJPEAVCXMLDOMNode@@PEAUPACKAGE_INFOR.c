/*
 * XREFs of ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180400890
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x1803F97F4 (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x1803FE84C (-_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z.c)
 *     ?innerText@CXMLDOMNode@@QEAAPEAGXZ @ 0x180401C34 (-innerText@CXMLDOMNode@@QEAAPEAGXZ.c)
 *     ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180401C9C (-length@CXMLDOMNodeList@@QEAAJXZ.c)
 *     ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180401D00 (-next@CXMLDOMNodeList@@QEAA-AVCXMLDOMNode@@XZ.c)
 *     ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180401E60 (-selectNodes@CXMLDOMNode@@QEAA-AVCXMLDOMNodeList@@PEBG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18055E3B4 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CPackageInformation::_ProcessApplicationViewNodeInstall(
        CPackageInformation *this,
        struct CXMLDOMNode *a2,
        struct CPackageInformation::PACKAGE_INFORMATION *a3,
        struct IApplicationViewManifestInformation *a4)
{
  int ApplicationIdFromNodeWithDefault; // r14d
  const unsigned __int16 *v8; // rcx
  const OLECHAR *v9; // rax
  OLECHAR *v10; // rax
  WCHAR *v11; // rbx
  LPCWCH *v12; // rsi
  __int64 v13; // r15
  __int64 v15; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h]
  __int64 v19; // [rsp+50h] [rbp-19h]
  unsigned __int16 *v20; // [rsp+58h] [rbp-11h] BYREF
  __int64 v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+68h] [rbp-1h]
  _QWORD v23[3]; // [rsp+70h] [rbp+7h] BYREF

  ApplicationIdFromNodeWithDefault = 0;
  CXMLDOMNode::selectNodes(a2, &v16, L"./*[local-name()='VisualElements']");
  if ( (unsigned int)CXMLDOMNodeList::length((CXMLDOMNodeList *)&v16) == 1 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    ApplicationIdFromNodeWithDefault = _GetApplicationIdFromNodeWithDefault(a2, 0LL, (char **)&v17);
    if ( ApplicationIdFromNodeWithDefault >= 0 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v8 = (const unsigned __int16 *)*((_QWORD *)a3 + 2);
      v21 = -1LL;
      v22 = -1LL;
      ApplicationIdFromNodeWithDefault = GenerateAppUserModelId(v8, v17, &v20);
      if ( ApplicationIdFromNodeWithDefault >= 0 )
      {
        CXMLDOMNode::selectNodes(
          a2,
          &v15,
          L"./*[local-name()='VisualElements']/*[local-name()='ApplicationView']/@MinWidth");
        CXMLDOMNodeList::next(&v15, v23);
        if ( v23[0] )
        {
          v9 = CXMLDOMNode::innerText((CXMLDOMNode *)v23);
          v10 = SysAllocString(v9);
          v11 = v10;
          if ( v10 && SysStringLen(v10) )
          {
            v12 = (LPCWCH *)&unk_1806950D8;
            v13 = 3LL;
            do
            {
              if ( CompareStringOrdinal(v11, -1, *(v12 - 1), -1, 1) == 2 )
                (*(void (__fastcall **)(struct IApplicationViewManifestInformation *, _QWORD))(*(_QWORD *)a4 + 24LL))(
                  a4,
                  *(unsigned int *)v12);
              v12 += 2;
              --v13;
            }
            while ( v13 );
          }
          SysFreeString(v11);
        }
        CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v23);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  return (unsigned int)ApplicationIdFromNodeWithDefault;
}
