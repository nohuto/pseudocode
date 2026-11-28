/*
 * XREFs of ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180114714
 * Callers:
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1801145A8 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180114958 (-ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  __int64 v12; // rdx
  int v13; // eax
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  unsigned int v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[588]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v23[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  *a3 = 0LL;
  *a4 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v8 = 0LL;
  memset_0(v22, 0, sizeof(v22));
  SecuritySet = 4;
  v9 = ((__int64 (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, unsigned int *))a1->lpVtbl->GetPath)(
         a1,
         v23,
         260LL,
         &v21);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3BF,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v9,
      4);
  if ( v10 >= 0 )
    *a4 = v21;
  if ( !v10 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v11 = CAppResolverLinkParse::ExpandPath(v23, &v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v12 = 967LL;
LABEL_15:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v11,
        SecuritySet);
      goto LABEL_16;
    }
    goto LABEL_16;
  }
  if ( v10 != 1 )
    goto LABEL_17;
  v13 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))a1->lpVtbl->GetIDList)(a1, &pv);
  v10 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3CE,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v13,
      SecuritySet);
  if ( v10 >= 0 )
  {
    LODWORD(v16) = 0x40000000;
    v10 = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, a2 | 0x8000u, v23, 260, (unsigned int *)&v16);
    CoTaskMemFree(pv);
    if ( v10 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v18,
              (__int64)v23,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v11;
      if ( v11 < 0 )
      {
        v12 = 986LL;
        goto LABEL_15;
      }
LABEL_16:
      v8 = v18;
LABEL_17:
      if ( v10 >= 0 )
      {
        if ( v8 && *v8 )
        {
          v18 = 0LL;
          v20 = 0LL;
          v19 = 0LL;
          *a3 = v8;
        }
        else
        {
          v10 = -2147467259;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3E6,
            (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
            (const char *)0x80004005LL,
            SecuritySet);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)v10;
}
