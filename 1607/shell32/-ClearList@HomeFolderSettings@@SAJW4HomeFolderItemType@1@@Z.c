/*
 * XREFs of ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x180580684
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18058047C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18058092C (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x180580A50 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025BD68 (--$As@UIAutomaticDestinationList2@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV-.c)
 */

__int64 __fastcall HomeFolderSettings::ClearList(int a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  const wchar_t *v6; // rdx
  int v7; // eax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 3u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 19LL;
LABEL_12:
    v5 = (unsigned int)v2;
    goto LABEL_13;
  }
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      v3 = -2147024809;
      v4 = 35LL;
      v5 = 2147942487LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)v5);
      goto LABEL_19;
    }
    v6 = L"Microsoft.Windows.Explorer_RecentFiles";
  }
  else
  {
    v6 = L"Microsoft.Windows.Explorer";
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v6, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 36LL;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 37LL;
    goto LABEL_12;
  }
  v10 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>(&ppv, &v10) < 0
    || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 128LL))(v10), v3 = v7, v7 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\homefoldersettings.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v3;
}
