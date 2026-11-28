/*
 * XREFs of ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x18043E7C8
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18043DF94 (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(
        _QWORD *a1)
{
  unsigned int v3; // esi
  char *v4; // rax
  _QWORD *v5; // rbx
  BYTE *v6; // r14
  LSTATUS v7; // eax
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+38h] [rbp-30h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-2Ch] BYREF

  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = -2147024882;
  v4 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    v6 = (BYTE *)(v4 + 60);
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_DWORD *)v4 + 10) = 0;
    *((_DWORD *)v4 + 12) = 0;
    *((_DWORD *)v4 + 15) = 1;
    hKey = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
    {
      Type = 0;
      cbData = 4;
      v7 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v6, &cbData);
      if ( Type != 4 )
        v7 = 13;
      if ( v7 )
        *(_DWORD *)v6 = 1;
      RegCloseKey(hKey);
    }
    *v5 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_1805EE868);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  if ( v5 )
    return 0;
  return v3;
}
