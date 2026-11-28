/*
 * XREFs of ?CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1805D5914
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x1800D1484 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2AA0 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateStreamOnFileW_0 @ 0x180169252 (SHCreateStreamOnFileW_0.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805D59FC (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CXMLDOMNode::CreateFromFile(struct IUnknown **this, LPCWSTR pszFile, const struct _GUID *a3)
{
  HRESULT v5; // ebx
  struct IStream *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v5 = SHCreateStreamOnFileW_0(pszFile, 0, &v7);
  if ( v5 >= 0 )
    v5 = CXMLDOMNode::CreateFromStream(this, v7, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v5;
}
