/*
 * XREFs of ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180432870
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180432770 (-GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     PathGetPathDisplayName @ 0x180234A00 (PathGetPathDisplayName.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x1802381FC (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

__int64 __fastcall IShellItem2_GetInfoTip(struct IShellItem *a1, char *a2)
{
  int IdentityItemName; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IShellItem2Vtbl *lpVtbl; // rax
  HRESULT v8; // eax
  __int64 v9; // rdx
  size_t v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  int v16[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_WORD *)a2 = 0;
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  IdentityItemName = GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)&pszPath);
  v5 = IdentityItemName;
  if ( IdentityItemName < 0 )
  {
    v6 = 23LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
      (const char *)(unsigned int)IdentityItemName);
    goto LABEL_29;
  }
  if ( PathIsNetworkPathW(pszPath) )
  {
    lpVtbl = (struct IShellItem2Vtbl *)a1->lpVtbl;
    LODWORD(pv) = 0;
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetAttributes)(a1, 0x20000000LL, &pv);
    if ( v8 >= 0 )
    {
      if ( ((unsigned int)pv & 0x20000000) != 0 )
        goto LABEL_12;
      v10 = -1LL;
      do
        ++v10;
      while ( pszPath[v10] );
      v8 = PathCchRemoveExtension((PWSTR)pszPath, v10);
      if ( v8 >= 0 )
      {
LABEL_12:
        IdentityItemName = PathGetPathDisplayName((__int64)pszPath, a2, 0x104u);
        v5 = IdentityItemName;
        if ( IdentityItemName < 0 )
        {
          v6 = 36LL;
          goto LABEL_14;
        }
        goto LABEL_28;
      }
      v9 = 32LL;
    }
    else
    {
      v9 = 28LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
      (const char *)(unsigned int)v8);
    goto LABEL_12;
  }
  *(_QWORD *)v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         v16) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v16 + 48LL))(
         *(_QWORD *)v16,
         17760256LL,
         L"NoJumpListPathTooltip") >= 0 )
  {
    v5 = -2147467259;
LABEL_24:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
    goto LABEL_29;
  }
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v11 = ((__int64 (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, LPVOID *))a1->lpVtbl[2].AddRef)(
          a1,
          &PKEY_ItemPathDisplayNarrow,
          &pv);
  v5 = v11;
  if ( v11 < 0 )
  {
    v12 = 49LL;
    goto LABEL_22;
  }
  v11 = StringCchCopyW(a2, 260LL, (char *)pv);
  v5 = v11;
  if ( v11 < 0 )
  {
    v12 = 50LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
      (const char *)(unsigned int)v11);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_24;
  }
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
LABEL_28:
  v5 = 0;
LABEL_29:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v5;
}
