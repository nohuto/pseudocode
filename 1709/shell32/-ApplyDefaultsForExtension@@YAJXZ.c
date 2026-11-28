/*
 * XREFs of ?ApplyDefaultsForExtension@@YAJXZ @ 0x18037278C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800AEDA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180373680 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180244E98 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 */

LSTATUS ApplyDefaultsForExtension(void)
{
  LSTATUS result; // eax
  HRESULT v1; // eax
  HRESULT v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  LPVOID v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  WCHAR *v10; // rbx
  __int64 v11; // r8
  unsigned int v12; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v16; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pclsid; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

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
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x478,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v1);
      return v2;
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v3 = _SHCoCreateInstance(&pclsid, 0LL, 0x401u, 1, 0, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v16);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v12 = 0;
      v3 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v12);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v5 = 0;
        if ( v12 )
        {
          while ( 1 )
          {
            v15 = 0LL;
            v6 = v16;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
            v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   v5,
                   &GUID_be23e0f4_fa93_4dd5_b74f_138b95f338e0,
                   &v15);
            v2 = v7;
            if ( v7 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x484,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
                (const char *)(unsigned int)v7);
              goto LABEL_26;
            }
            v14 = 0LL;
            pv = 0LL;
            v8 = v15;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &pv,
              0LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              &v14,
              0LL);
            v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, &v14, &pv);
            v2 = v9;
            if ( v9 < 0 )
              break;
            v10 = (WCHAR *)v14;
            UserAssocSet(2, (unsigned __int16 *)v14, (unsigned __int16 *)pv, 0, 0);
            CAssocHandler::s_AdjustPromptCount(v10, 0LL, v11, ASSOC_FILTER_NONE);
            if ( pv )
              CoTaskMemFree(pv);
            if ( v14 )
              CoTaskMemFree(v14);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
            if ( ++v5 >= v12 )
              goto LABEL_17;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x488,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v9);
          if ( pv )
            CoTaskMemFree(pv);
          if ( v14 )
            CoTaskMemFree(v14);
LABEL_26:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        }
        else
        {
LABEL_17:
          v2 = 0;
        }
        goto LABEL_18;
      }
      v4 = 1152LL;
    }
    else
    {
      v4 = 1148LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v3);
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    return v2;
  }
  return result;
}
