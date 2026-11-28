/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18023983C
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180239754 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18023983C (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180237D34 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18023983C (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        LPVOID *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  HKEY v6; // rcx
  LSTATUS DWORD; // eax
  unsigned int v8; // ebx
  int v9; // eax
  LPVOID v10; // rbx
  int ShouldAllowAccessToKnownFolder; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[24]; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+68h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v6 = *a3;
  v18 = 0;
  DWORD = SHRegGetDWORD(v6, 0LL, sz, &v18);
  v8 = DWORD;
  if ( DWORD >= 0 )
  {
    *a4 = v18 != 0;
    return 0LL;
  }
  if ( DWORD == -2147024894 )
  {
    v9 = NamespaceRestrictionHelper::EnsureManager(this);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v10 = *this;
      v19[0] = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v19);
      ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, __int64 *))(*(_QWORD *)v10 + 48LL))(
                                         v10,
                                         a2,
                                         v19);
      v8 = ShouldAllowAccessToKnownFolder;
      if ( ShouldAllowAccessToKnownFolder >= 0 )
      {
        ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19[0] + 88LL))(
                                           v19[0],
                                           v20);
        v8 = ShouldAllowAccessToKnownFolder;
        if ( ShouldAllowAccessToKnownFolder >= 0 )
        {
          v13 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v13 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( !v13
            || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                                   (NamespaceRestrictionHelper *)this,
                                                   &rguid,
                                                   a3,
                                                   a4),
                v8 = ShouldAllowAccessToKnownFolder,
                ShouldAllowAccessToKnownFolder >= 0) )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v19);
            return 0LL;
          }
          v12 = 304LL;
        }
        else
        {
          v12 = 299LL;
        }
      }
      else
      {
        v12 = 296LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x126,
        (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)DWORD);
  }
  return v8;
}
