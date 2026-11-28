/*
 * XREFs of ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18051A71C
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x180451B10 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18051A398 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall BuildSharepointPathAndQuery(
        WCHAR *a1,
        WCHAR *a2,
        WCHAR *a3,
        WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  bool v11; // di
  bool v12; // bl
  bool v13; // sf
  WCHAR *v14; // rcx
  WCHAR *v15; // rax
  WCHAR *v16; // r9
  int v17; // ebx
  HRESULT v18; // eax
  WCHAR *v19; // r8
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchEscaped; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v23; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v24; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszEscaped[2088]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v26[2088]; // [rsp+1090h] [rbp+F90h] BYREF
  WCHAR v27[2088]; // [rsp+20E0h] [rbp+1FE0h] BYREF

  memset_0(pszEscaped, 0, 0x1048uLL);
  pcchEscaped = 2084;
  v11 = UrlEscapeW(a1, pszEscaped, &pcchEscaped, 0x40000u) >= 0;
  memset_0(v27, 0, 0x1048uLL);
  v24 = 2084;
  v12 = UrlEscapeW(a2, v27, &v24, 0x42000u) >= 0;
  memset_0(v26, 0, 0x1048uLL);
  v23 = 2084;
  v13 = UrlEscapeW(a4, v26, &v23, 0x42000u) < 0;
  v14 = v26;
  v15 = v27;
  if ( v13 )
    v14 = a4;
  v16 = pszEscaped;
  if ( !v12 )
    v15 = a2;
  if ( !v11 )
    v16 = a1;
  v17 = StringCchPrintfW(a6, a7, L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s", v16, v15, v14);
  if ( v17 >= 0 )
  {
    if ( a5 && (int)StringCchCatW(a6, a7, (char *)L"&") >= 0 )
      v17 = StringCchCatW(a6, a7, (char *)a5);
    if ( v17 >= 0 )
    {
      v17 = StringCchCatW(a6, a7, (char *)L"&location=");
      if ( v17 >= 0 )
      {
        v21 = 2084;
        v18 = UrlEscapeW(a3, pszEscaped, &v21, 0x42000u);
        v19 = pszEscaped;
        if ( v18 < 0 )
          v19 = a3;
        return (unsigned int)StringCchCatW(a6, a7, (char *)v19);
      }
    }
  }
  return (unsigned int)v17;
}
