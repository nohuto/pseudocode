/*
 * XREFs of ?ApplyDefaultsForExtension@@YAJXZ @ 0x180403990
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180404780 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     UserAssocSetWindowsDefault @ 0x180406244 (UserAssocSetWindowsDefault.c)
 */

LSTATUS ApplyDefaultsForExtension(void)
{
  LSTATUS result; // eax
  HRESULT v1; // eax
  HRESULT v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // r14d
  LPVOID v6; // rbx
  int v7; // eax
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  void **v10; // rdi
  void **v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v15; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v16; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v18; // [rsp+58h] [rbp-B0h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR psz[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  result = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
             L"DefaultAssociationsExtension",
             2u,
             psz,
             0x104u);
  if ( result >= 0 )
  {
    v1 = SHCLSIDFromString(psz, &pclsid);
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FB,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v1);
      return v2;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v3 = SHExtCoCreateInstance(&pclsid, 0LL, 0x401u, 0, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v16);
    v2 = v3;
    if ( v3 >= 0 )
    {
      LODWORD(v14) = 0;
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v14);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v5 = 0;
        if ( (_DWORD)v14 )
        {
          while ( 1 )
          {
            v15 = 0LL;
            v6 = v16;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
            v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, _QWORD **))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   v5,
                   &GUID_be23e0f4_fa93_4dd5_b74f_138b95f338e0,
                   &v15);
            v2 = v7;
            if ( v7 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x407,
                (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
                (const char *)(unsigned int)v7);
              goto LABEL_26;
            }
            v8 = v15;
            v18 = 0LL;
            pv = 0LL;
            v9 = *v15;
            v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
            v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v18);
            v12 = (*(__int64 (__fastcall **)(_QWORD *, void **, void **))(v9 + 24))(v8, v11, v10);
            v2 = v12;
            if ( v12 < 0 )
              break;
            UserAssocSetWindowsDefault(v13, v18, pv);
            if ( pv )
              CoTaskMemFree(pv);
            if ( v18 )
              CoTaskMemFree(v18);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
            if ( ++v5 >= (unsigned int)v14 )
              goto LABEL_17;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x40B,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v12);
          if ( pv )
            CoTaskMemFree(pv);
          if ( v18 )
            CoTaskMemFree(v18);
LABEL_26:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        }
        else
        {
LABEL_17:
          v2 = 0;
        }
        goto LABEL_18;
      }
      v4 = 1027LL;
    }
    else
    {
      v4 = 1023LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    return v2;
  }
  return result;
}
