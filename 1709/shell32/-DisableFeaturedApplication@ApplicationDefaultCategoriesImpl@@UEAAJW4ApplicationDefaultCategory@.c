/*
 * XREFs of ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x18026E9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A52A0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180240FFC (-GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wind.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ComputeUserHash @ 0x1802453A4 (ComputeUserHash.c)
 *     ?EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ @ 0x18026EB54 (-EnsureApplicationDefaultsCapability@ApplicationDefaultCategoriesImpl@@AEAAJXZ.c)
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::DisableFeaturedApplication(
        ApplicationDefaultCategoriesImpl *a1,
        int a2,
        char a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  const WCHAR *AppDefaultCategoryName; // rax
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rdx
  unsigned int v14; // eax
  LPVOID pv[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszSubKey[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v5 = ApplicationDefaultCategoriesImpl::EnsureApplicationDefaultsCapability(a1);
  if ( v5 < 0 )
  {
    v6 = 45LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  AppDefaultCategoryName = GetAppDefaultCategoryName(a2);
  v5 = StringCchPrintfW(
         pszSubKey,
         260LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
         AppDefaultCategoryName);
  if ( v5 < 0 )
  {
    v6 = 48LL;
    goto LABEL_3;
  }
  if ( !a3 )
  {
    v14 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    if ( v14 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x3A,
               (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
               (const char *)v14);
    return 0LL;
  }
  pv[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    pv,
    0LL);
  v10 = ComputeUserHash(v9, (char **)pv);
  v11 = pv[0];
  v12 = v10;
  if ( v10 >= 0 )
  {
    v10 = SHRegSetString(HKEY_CURRENT_USER, pszSubKey, L"Value", (BYTE *)pv[0]);
    v12 = v10;
    if ( v10 < 0 )
    {
      v13 = 54LL;
      goto LABEL_11;
    }
    if ( v11 )
      CoTaskMemFree(v11);
    return 0LL;
  }
  v13 = 53LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
    (const char *)(unsigned int)v10);
  if ( v11 )
    CoTaskMemFree(v11);
  return v12;
}
