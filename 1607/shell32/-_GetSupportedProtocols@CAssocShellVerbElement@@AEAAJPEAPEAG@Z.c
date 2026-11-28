/*
 * XREFs of ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3228
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180011520 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1800400B4 (SHRegOpenKeyMergeWow64.c)
 *     GetSupportedProtocols @ 0x18008B1B4 (GetSupportedProtocols.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3414 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800D78E4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18017C400 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetSupportedProtocols(HKEY *this, char **a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r8
  int String; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  HKEY v11; // rcx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, unsigned int, __int64, __int64); // rax
  int v14; // eax
  void *v15; // rcx
  unsigned __int16 *v16; // rcx
  unsigned __int64 v18; // r9
  unsigned int v19; // r8d
  __int64 v20; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  char *v28; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[128]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v30[512]; // [rsp+170h] [rbp+70h] BYREF

  *a2 = 0LL;
  memset_0(v30, 0, sizeof(v30));
  v23 = 0LL;
  v4 = -1LL;
  if ( (int)CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, &v23) < 0
    || (StringCchPrintfW(SubKey, 0x80uLL, L"CLSID\\%s", v23),
        (int)SHRegOpenKeyMergeWow64(this[22], SubKey, v5, &hKey) < 0)
    || (String = GetSupportedProtocols(hKey, v30), RegCloseKey(hKey), String < 0) )
  {
    hKey = 0LL;
    String = CAssocShellVerbElement::QueryString((__int64)(this + 1), 0x2010007u, 0LL, (PCWSTR *)&hKey);
    if ( String >= 0 )
    {
      v18 = -1LL;
      v24 = 0LL;
      v25 = -1;
      v26 = 0LL;
      v27 = -1;
      v28 = 0LL;
      do
        ++v18;
      while ( *((_WORD *)hKey + v18) );
      String = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (const WCHAR *)hKey, v18, v20, &v28);
      if ( String >= 0 )
        String = CAppPathReader::GetSupportedProtocols((CAppPathReader *)&v24, v30, v19);
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v24);
    }
    v11 = hKey;
    hKey = 0LL;
    CoTaskMemFree(v11);
  }
  pv = 0LL;
  if ( v30[0] != 42 )
  {
    v12 = (__int64)this[5];
    v13 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64))(*(_QWORD *)v12 + 56LL);
    v14 = v13 == CAssocProgidElement::QueryStringNoDelegate
        ? CAssocProgidElement::QueryStringNoDelegate(v12, 0x201001Cu, 0LL, (__int64)&pv)
        : v13(v12, 33619996u, 0LL, (__int64)&pv);
    if ( v14 >= 0 )
      String = StringCchCatW(v30, 512LL, (char *)pv);
  }
  if ( String >= 0 )
  {
    do
      ++v4;
    while ( v30[v4] );
    String = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v30, v4, v20, a2);
  }
  v15 = pv;
  pv = 0LL;
  CoTaskMemFree(v15);
  v16 = v23;
  v23 = 0LL;
  CoTaskMemFree(v16);
  return (unsigned int)String;
}
