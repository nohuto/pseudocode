/*
 * XREFs of WwanProfileLoadXml @ 0x18025A4F0
 * Callers:
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180256684 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _loadProfileXml @ 0x1802587C0 (_loadProfileXml.c)
 *     _parseProfile @ 0x180258D48 (_parseProfile.c)
 *     WwanProfileCleanup @ 0x18025A284 (WwanProfileCleanup.c)
 */

__int64 __fastcall WwanProfileLoadXml(
        struct WWAN_PROFILE *a1,
        __int64 a2,
        struct IXMLDOMNode *a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v6; // r9
  unsigned __int16 *v7; // rdx
  unsigned int ProfileXml; // ebx
  struct IXMLDOMNode *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v10);
  v6 = a5;
  *((_DWORD *)a1 + 983) = 0;
  ProfileXml = loadProfileXml(v7, (__int64)v7, (struct IXMLDOMDocument2 **)&v10, v6);
  if ( !ProfileXml )
  {
    ProfileXml = parseProfile(v10, a1);
    if ( ProfileXml )
      WwanProfileCleanup((__int64)a1);
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v10);
  return ProfileXml;
}
