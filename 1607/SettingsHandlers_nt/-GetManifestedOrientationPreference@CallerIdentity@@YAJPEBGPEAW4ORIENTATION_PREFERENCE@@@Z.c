/*
 * XREFs of ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180283854
 * Callers:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180281CC0 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18019FEEC (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1802839B4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1802E2798 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CallerIdentity::GetManifestedOrientationPreference(
        CallerIdentity *this,
        unsigned __int16 *a2,
        enum ORIENTATION_PREFERENCE *a3)
{
  unsigned __int16 **v5; // r8
  int StateRegKey; // ebx
  CallerIdentity *v7; // rdi
  void *v8; // rdx
  const unsigned __int16 *v9; // r8
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  HKEY *phkResult; // [rsp+20h] [rbp-40h]
  HKEY v14; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  DWORD cbData; // [rsp+98h] [rbp+38h] BYREF
  DWORD Type; // [rsp+A0h] [rbp+40h] BYREF
  int Data; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  StateRegKey = ParseAppUserModelId((const unsigned __int16 *)this, &v16, v5);
  if ( StateRegKey >= 0 )
  {
    v7 = (CallerIdentity *)OpenStateExplicit(-6LL, v16);
    if ( v7 || (StateRegKey = ResultFromKnownLastError(), StateRegKey >= 0) )
    {
      ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&hKey);
      StateRegKey = CallerIdentity::GetStateRegKey(v7, v8, v9, (unsigned int)&hKey, phkResult);
      if ( StateRegKey >= 0 )
      {
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v14);
        v10 = RegOpenKeyExW(hKey, (LPCWSTR)this, 0, 0x20019u, &v14);
        StateRegKey = v10;
        if ( v10 > 0 )
          StateRegKey = (unsigned __int16)v10 | 0x80070000;
        if ( StateRegKey >= 0 )
        {
          cbData = 4;
          v11 = RegQueryValueExW(v14, L"Orientation", 0LL, &Type, (LPBYTE)&Data, &cbData);
          StateRegKey = v11;
          if ( v11 > 0 )
            StateRegKey = (unsigned __int16)v11 | 0x80070000;
          if ( StateRegKey >= 0 )
          {
            if ( Type == 4 )
            {
              StateRegKey = 0;
              *(_DWORD *)a2 = Data;
            }
            else
            {
              StateRegKey = -2147467259;
            }
          }
        }
        CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&v14);
      }
      CloseState(v7);
      CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&hKey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)StateRegKey;
}
