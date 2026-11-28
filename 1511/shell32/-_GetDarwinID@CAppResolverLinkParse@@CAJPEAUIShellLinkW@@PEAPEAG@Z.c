/*
 * XREFs of ?_GetDarwinID@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180114A1C
 * Callers:
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1801145A8 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetDarwinID(struct IShellLinkW *a1, unsigned __int16 **a2)
{
  struct IShellLinkWVtbl *lpVtbl; // rax
  unsigned __int16 *v4; // r14
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a2 = 0LL;
  lpVtbl = a1->lpVtbl;
  v4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
         &v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x379,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v5,
      v10);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v12);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x37D,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v7,
        v10);
    if ( v6 >= 0 && (v12 & 0x1000) != 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v10 + 32LL))(v10, 2684354566LL, &hMem);
      v6 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x381,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v8,
          v10);
      if ( v6 >= 0 )
      {
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)&v13,
               (__int64)hMem + 268,
               0xFFFFFFFFFFFFFFFFuLL);
        LocalFree(hMem);
        v4 = v13;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v6 >= 0 )
    {
      if ( v4 && *v4 )
      {
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
        *a2 = v4;
      }
      else
      {
        v6 = -2147467259;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v6;
}
