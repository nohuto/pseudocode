/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1801968FC
 * Callers:
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1801968FC (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18023B0D4 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1801968FC (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180239754 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  HKEY v7; // rcx
  LSTATUS DWORD; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rbx
  int ShouldAllowAccessToKnownFolder; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v20[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v7 = *a3;
  v18 = 0;
  DWORD = SHRegGetDWORD(v7, 0LL, sz, &v18);
  v9 = DWORD;
  if ( DWORD >= 0 )
  {
    *a4 = v18 != 0;
    return 0LL;
  }
  if ( DWORD == -2147024894 )
  {
    v10 = NamespaceRestrictionHelper::EnsureManager(this);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v19 = 0LL;
      v11 = *(_QWORD *)this;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v11 + 48LL))(
                                         v11,
                                         a2,
                                         &v19);
      v9 = ShouldAllowAccessToKnownFolder;
      if ( ShouldAllowAccessToKnownFolder >= 0 )
      {
        ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 88LL))(v19, v20);
        v9 = ShouldAllowAccessToKnownFolder;
        if ( ShouldAllowAccessToKnownFolder >= 0 )
        {
          v14 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v14 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( !v14
            || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                                   this,
                                                   &rguid,
                                                   a3,
                                                   a4),
                v9 = ShouldAllowAccessToKnownFolder,
                ShouldAllowAccessToKnownFolder >= 0) )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
            return 0LL;
          }
          v13 = 304LL;
        }
        else
        {
          v13 = 299LL;
        }
      }
      else
      {
        v13 = 296LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x126,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)DWORD);
  }
  return v9;
}
