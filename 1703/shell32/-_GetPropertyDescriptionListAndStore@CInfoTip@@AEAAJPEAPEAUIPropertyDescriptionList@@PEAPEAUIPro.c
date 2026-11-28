/*
 * XREFs of ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x18020C1F0
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x18020BD40 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInfoTip::_GetPropertyDescriptionListAndStore(
        CInfoTip *this,
        struct IPropertyDescriptionList **a2,
        struct IPropertyStore **a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // r9
  WCHAR v17; // cx
  HRESULT v18; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  void *v22; // rbx
  int v23; // eax
  HRESULT v24; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v26; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszCanonicalName; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPropList[1024]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 4) && *((_QWORD *)this + 5) )
  {
    v6 = StringCchCopyW((char *)pszPropList, 1024LL, (char *)this + 220);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      if ( *((_DWORD *)this + 54) )
      {
        while ( 1 )
        {
          ppszCanonicalName = 0LL;
          v9 = PSGetNameFromPropertyKey(
                 (const PROPERTYKEY *const)((char *)this + 16 * v8 + 4 * v8 + 56),
                 &ppszCanonicalName);
          v7 = v9;
          if ( v9 < 0 )
            break;
          v10 = 1024LL;
          v11 = pszPropList;
          do
          {
            if ( !*v11 )
              break;
            ++v11;
            --v10;
          }
          while ( v10 );
          v7 = -2147024809;
          if ( v10 )
          {
            v7 = 0;
            v12 = 1024 - v10;
          }
          else
          {
            v12 = 0LL;
          }
          if ( v7 < 0 )
            goto LABEL_30;
          v13 = &pszPropList[v12];
          v7 = 0;
          v14 = 1024 - v12;
          if ( v12 == 1024 )
            goto LABEL_21;
          v15 = 2147483646LL;
          v16 = (char *)((char *)L";" - (char *)v13);
          while ( v15 )
          {
            v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v13 = v17;
            --v15;
            ++v13;
            if ( !--v14 )
              goto LABEL_21;
          }
          if ( !v14 )
          {
LABEL_21:
            --v13;
            v7 = -2147024774;
          }
          *v13 = 0;
          if ( v7 < 0 )
          {
LABEL_30:
            v20 = (unsigned int)v7;
            v19 = 257LL;
            goto LABEL_33;
          }
          v9 = StringCchCatW(pszPropList, 1024LL, (char *)ppszCanonicalName);
          v7 = v9;
          if ( v9 < 0 )
          {
            v19 = 258LL;
            goto LABEL_32;
          }
          if ( ppszCanonicalName )
            CoTaskMemFree(ppszCanonicalName);
          if ( ++v8 >= *((_DWORD *)this + 54) )
            goto LABEL_27;
        }
        v19 = 256LL;
LABEL_32:
        v20 = (unsigned int)v9;
LABEL_33:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v19,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
          (const char *)v20);
        if ( ppszCanonicalName )
          CoTaskMemFree(ppszCanonicalName);
      }
      else
      {
LABEL_27:
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
        v18 = SHCreateItemWithParent(
                0LL,
                *((IShellFolder **)this + 4),
                *((LPCITEMIDLIST *)this + 5),
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &ppvItem);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v22 = ppvItem;
          v26 = 0LL;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
          v23 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v22 + 64LL))(
                  v22,
                  64LL,
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &v26);
          v7 = v23;
          if ( v23 >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            v24 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
            v7 = v24;
            if ( v24 >= 0 )
            {
              v7 = 0;
              *a3 = v26;
              *a2 = (struct IPropertyDescriptionList *)ppv;
              v26 = 0LL;
              ppv = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x10C,
                (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
                (const char *)(unsigned int)v24);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x109,
              (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
              (const char *)(unsigned int)v23);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x106,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xFA,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
        (const char *)(unsigned int)v6);
    }
    return (unsigned int)v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF7,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\infotip.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
