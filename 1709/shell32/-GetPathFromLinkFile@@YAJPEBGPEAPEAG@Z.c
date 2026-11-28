/*
 * XREFs of ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x1803F6880
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F72A0 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetNameFromIDList @ 0x1800313A0 (SHGetNameFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1801E5E48 (-SHCoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 */

__int64 __fastcall GetPathFromLinkFile(const struct _GUID *a1, PWSTR *ppszName, __int64 a3, const struct _GUID *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  bool v8; // r15
  ITEMIDLIST *v9; // rsi
  LPCITEMIDLIST v10; // rax
  bool v11; // r14
  const ITEMIDLIST *v12; // rbx
  HRESULT v13; // eax
  __int64 v14; // rdx
  WCHAR *v15; // rax
  const ITEMIDLIST *v17; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+40h] [rbp-C0h]
  WCHAR *v19; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  void *v21; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  _WORD v24[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *ppszName = 0LL;
  v21 = 0LL;
  v5 = SHCoCreateInstanceAndLoadFromFile(a1, (const unsigned __int16 *)a1, a3, a4, &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v23 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v21)(
           v21,
           &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v23);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E1,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        (const char *)(unsigned int)v7);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x197,
        (__int64)"shell\\shell32\\prshtcpp.cpp",
        (const char *)v6);
LABEL_33:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
      goto LABEL_34;
    }
    hMem = 0LL;
    v17 = 0LL;
    v6 = 1;
    v18 = 1;
    v8 = (*(int (__fastcall **)(__int64, __int64, const ITEMIDLIST **))(*(_QWORD *)v23 + 32LL))(v23, 2684354566LL, &v17) >= 0;
    if ( v18 )
    {
      v9 = (ITEMIDLIST *)v17;
      if ( v17 != hMem )
      {
        if ( hMem )
          LocalFree(hMem);
        hMem = v9;
      }
    }
    if ( v8 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pidl,
        (_WORD *)hMem + 134,
        -1LL);
      v10 = pidl;
      *ppszName = &pidl->mkid.cb;
      if ( !v10 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19D,
          (__int64)"shell\\shell32\\prshtcpp.cpp",
          (const char *)0x8007000ELL);
      }
LABEL_31:
      if ( hMem )
        LocalFree(hMem);
      goto LABEL_33;
    }
    pidl = 0LL;
    v17 = 0LL;
    v18 = 1;
    v11 = (*(int (__fastcall **)(void *, const ITEMIDLIST **))(*(_QWORD *)v21 + 32LL))(v21, &v17) >= 0;
    if ( v18 )
    {
      v12 = v17;
      if ( v17 != pidl )
      {
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
        pidl = v12;
      }
    }
    if ( v11 )
    {
      v13 = SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, ppszName);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 421LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v14,
          (__int64)"shell\\shell32\\prshtcpp.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_26;
      }
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(void *, _WORD *, __int64, _QWORD, _DWORD))(*(_QWORD *)v21 + 24LL))(
              v21,
              v24,
              260LL,
              0LL,
              0);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 427LL;
        goto LABEL_23;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &v19,
        v24,
        -1LL);
      v15 = v19;
      *ppszName = v19;
      if ( !v15 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AD,
          (__int64)"shell\\shell32\\prshtcpp.cpp",
          (const char *)0x8007000ELL);
LABEL_26:
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
        goto LABEL_31;
      }
    }
    if ( pidl )
      CoTaskMemFree((LPVOID)pidl);
    v6 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x194,
    (__int64)"shell\\shell32\\prshtcpp.cpp",
    (const char *)(unsigned int)v5);
LABEL_34:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v21);
  return v6;
}
