/*
 * XREFs of ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x180157AA4
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180157860 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInfoTip::_GetPropertyDescriptionListAndStore(
        CInfoTip *this,
        struct IPropertyDescriptionList **a2,
        struct IPropertyStore **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rsi
  HRESULT v9; // eax
  void *v10; // rbx
  int v11; // eax
  HRESULT v12; // eax
  struct IPropertyStore *v13; // rax
  void *v14; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v21; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszCanonicalName; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPropList[1024]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_QWORD *)this + 4) || !*((_QWORD *)this + 5) )
  {
    v7 = -2147467259;
    v17 = 247LL;
    v16 = 2147500037LL;
    goto LABEL_31;
  }
  v6 = StringCchCopyW((char *)pszPropList, 1024LL, (char *)this + 220);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = (unsigned int)v6;
    v17 = 250LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
      (const char *)v16);
    return v7;
  }
  v8 = 0LL;
  if ( *((_DWORD *)this + 54) )
  {
    while ( 1 )
    {
      ppszCanonicalName = 0LL;
      v18 = PSGetNameFromPropertyKey(
              (const PROPERTYKEY *const)((char *)this + 16 * v8 + 4 * (unsigned int)v8 + 56),
              &ppszCanonicalName);
      v7 = v18;
      if ( v18 < 0 )
        break;
      v18 = StringCchCatW(pszPropList, 1024LL, (char *)L";");
      v7 = v18;
      if ( v18 < 0 )
      {
        v19 = 257LL;
        goto LABEL_25;
      }
      v18 = StringCchCatW(pszPropList, 1024LL, (char *)ppszCanonicalName);
      v7 = v18;
      if ( v18 < 0 )
      {
        v19 = 258LL;
        goto LABEL_25;
      }
      if ( ppszCanonicalName )
        CoTaskMemFree(ppszCanonicalName);
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= *((_DWORD *)this + 54) )
        goto LABEL_5;
    }
    v19 = 256LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
      (const char *)(unsigned int)v18);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  else
  {
LABEL_5:
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvItem);
    v9 = SHCreateItemWithParent(
           0LL,
           *((IShellFolder **)this + 4),
           *((LPCITEMIDLIST *)this + 5),
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppvItem);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v21 = 0LL;
      v10 = ppvItem;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      v11 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v10 + 64LL))(
              v10,
              64LL,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              &v21);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
          (const char *)(unsigned int)v11);
      }
      else
      {
        ppv = 0LL;
        v12 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
        v7 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10C,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
            (const char *)(unsigned int)v12);
          v14 = ppv;
        }
        else
        {
          v13 = v21;
          v14 = 0LL;
          v21 = 0LL;
          *a3 = v13;
          v7 = 0;
          *a2 = (struct IPropertyDescriptionList *)ppv;
          ppv = 0LL;
        }
        if ( v14 )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppvItem);
  }
  return v7;
}
