/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7568
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7478 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7568 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802E58FC (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7568 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        LPVOID *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  HKEY v6; // rcx
  int DWORD; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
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
  if ( DWORD != -2147024894 )
  {
    v9 = 257LL;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  v8 = DWORD;
  if ( DWORD < 0 )
  {
    v9 = 240LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)DWORD);
    return v8;
  }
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
      v12 = 250LL;
    }
    else
    {
      v12 = 245LL;
    }
  }
  else
  {
    v12 = 242LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v19);
  return v8;
}
