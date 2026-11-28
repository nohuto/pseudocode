/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x1801587D0
 * Callers:
 *     _lambda_4dbb30731e1cb4b517ffd4972428404c_::operator() @ 0x1800BE8C8 (_lambda_4dbb30731e1cb4b517ffd4972428404c_--operator().c)
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x180149B4C (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetTitle@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180098E80 (-GetTitle@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z @ 0x180099A80 (-GetApplicationId@CImmersiveApp@@UEAAJPEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(
        LPCWSTR *this,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a2,
        PCWSTR *a3)
{
  LPCWSTR v3; // rax
  HRESULT (__fastcall *v6)(LPCWSTR *, LPWSTR *); // rax
  HRESULT ApplicationId; // eax
  HRESULT v8; // ebx
  void *v9; // rcx
  LPCWSTR v10; // rax
  __int64 (__fastcall *v11)(CImmersiveApp *, unsigned __int16 **); // rax
  int Title; // eax
  LPVOID v13; // rdi
  LANGID ThreadUILanguage_0; // ax
  const wchar_t *v15; // rdx
  unsigned __int16 *v17; // rax
  WCHAR *v18; // rcx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+58h] [rbp-8h]
  void *LCData; // [rsp+88h] [rbp+28h] BYREF

  LCData = a2;
  *a3 = 0LL;
  v3 = *this;
  pv = 0LL;
  pszItem = 0LL;
  v20 = -1LL;
  v6 = (HRESULT (__fastcall *)(LPCWSTR *, LPWSTR *))*((_QWORD *)v3 + 4);
  v21 = -1LL;
  v23 = -1LL;
  v24 = -1LL;
  if ( v6 == CImmersiveApp::GetApplicationId )
    ApplicationId = CImmersiveApp::GetApplicationId(this, (LPWSTR *)&pszItem);
  else
    ApplicationId = v6(this, (LPWSTR *)&pszItem);
  v8 = ApplicationId;
  if ( ApplicationId >= 0 )
  {
    pv = 0LL;
    LCData = 0LL;
    v8 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4100u,
           pszItem,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &LCData);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)LCData + 40LL))(LCData, 0LL, &pv);
    v9 = LCData;
    if ( LCData )
    {
      LCData = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  if ( pszItem )
    CoTaskMemFree((LPVOID)pszItem);
  if ( v8 >= 0 )
  {
    v10 = *this;
    pszItem = 0LL;
    v23 = -1LL;
    v24 = -1LL;
    v11 = (__int64 (__fastcall *)(CImmersiveApp *, unsigned __int16 **))*((_QWORD *)v10 + 31);
    if ( v11 == CImmersiveApp::GetTitle )
      Title = CImmersiveApp::GetTitle((CImmersiveApp *)this, (unsigned __int16 **)&pszItem);
    else
      Title = v11((CImmersiveApp *)this, (unsigned __int16 **)&pszItem);
    if ( Title < 0 )
      goto LABEL_22;
    v13 = pv;
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, (LPWSTR)&LCData, 2) <= 0
      || (v15 = asc_180654C18, (_DWORD)LCData != 1) )
    {
      v15 = asc_180645258;
    }
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                &pszItem,
                (__int64)v15,
                v13) < 0 )
    {
LABEL_22:
      v17 = (unsigned __int16 *)pv;
      pv = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v18 = (WCHAR *)pszItem;
      *a3 = (PCWSTR)v17;
      if ( !v18 )
        return (unsigned int)v8;
      CoTaskMemFree(v18);
    }
    else
    {
      *a3 = pszItem;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v8;
}
