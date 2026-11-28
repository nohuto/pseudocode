/*
 * XREFs of ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x1800A1F14
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1800A1BB4 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x1800A2100 (-ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetTargetPath(
        struct IShellLinkW *a1,
        int a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  unsigned __int16 *v8; // rdi
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  _DWORD v20[148]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v21[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  *a3 = 0LL;
  *a4 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v8 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  v9 = ((__int64 (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _DWORD *, int))a1->lpVtbl->GetPath)(
         a1,
         v21,
         260LL,
         v20,
         4);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19B,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v9);
  if ( v10 >= 0 )
    *a4 = v20[0];
  if ( !v10 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
    v18 = -1LL;
    v19 = -1LL;
    v11 = CAppResolverLinkParse::ExpandPath(v21, &v17);
    v10 = v11;
    if ( v11 >= 0 )
    {
LABEL_7:
      v8 = v17;
      goto LABEL_8;
    }
    v14 = 419LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_7;
  }
  if ( v10 != 1 )
  {
LABEL_8:
    if ( v10 >= 0 )
    {
      if ( v8 && *v8 )
      {
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a3 = v8;
      }
      else
      {
        v10 = -2147467259;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C2,
          (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)0x80004005LL);
      }
    }
    goto LABEL_12;
  }
  v13 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))a1->lpVtbl->GetIDList)(a1, &pv);
  v10 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1AA,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v13);
  if ( v10 >= 0 )
  {
    v15 = 0x40000000;
    v10 = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, a2 | 0x8000u, v21, 0x104u, &v15);
    CoTaskMemFree(pv);
    if ( v10 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v17,
              v21,
              -1LL);
      v10 = v11;
      if ( v11 >= 0 )
        goto LABEL_7;
      v14 = 438LL;
      goto LABEL_22;
    }
  }
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
  return (unsigned int)v10;
}
