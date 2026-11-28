/*
 * XREFs of ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1802BF440
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800BF608 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z @ 0x1802C082C (-_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::NotifyDownloaded(__int64 a1, char a2, void **a3)
{
  unsigned int v5; // ebx
  int updated; // eax
  HRESULT v7; // eax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( *(_WORD *)(a1 + 92) )
  {
    updated = CLocalCopyHelper::_UpdateLocalCopyIfNeeded((CLocalCopyHelper *)(a1 - 8), a2 & 1);
    v5 = updated;
    if ( updated >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v7 = SHCreateItemFromParsingName((PCWSTR)(a1 + 92), 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v5 = v7;
      if ( v7 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 90) && IShellItem_IsPartialCloudFilePlaceholder((struct IShellItem *)ppv) )
        {
          v5 = -2147023673;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x259,
            (__int64)"shell\\shell32\\itemhelp.cpp",
            (const char *)0x800704C7LL);
        }
        else
        {
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppv);
          v5 = 0;
          *a3 = ppv;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x255,
          (__int64)"shell\\shell32\\itemhelp.cpp",
          (const char *)(unsigned int)v7);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x253,
        (__int64)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)updated);
    }
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x252,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)0x80004005LL);
  }
  return v5;
}
