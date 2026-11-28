/*
 * XREFs of ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x1804DBAAC
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1804DB88C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBDCC (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBF00 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801962B4 (--$As@UIAutomaticDestinationList2@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV-.c)
 */

__int64 __fastcall HomeFolderSettings::ClearList(int a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const wchar_t *v5; // rdx
  int v6; // eax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 3u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 19LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\homefoldersettings.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_18;
  }
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      v3 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)0x80070057LL);
      goto LABEL_18;
    }
    v5 = L"Microsoft.Windows.Explorer_RecentFiles";
  }
  else
  {
    v5 = L"Microsoft.Windows.Explorer";
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v5, 0LL, 0LL);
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
  v9 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>(&ppv, &v9) < 0
    || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 128LL))(v9), v3 = v6, v6 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2A,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\homefoldersettings.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v3;
}
