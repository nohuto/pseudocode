/*
 * XREFs of ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x1804B8434
 * Callers:
 *     ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804B8320 (-GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18018DCB8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathGetPathDisplayName @ 0x1802E23C0 (PathGetPathDisplayName.c)
 */

__int64 __fastcall IShellItem2_GetInfoTip(struct IShellItem *a1, char *a2)
{
  void **v4; // rax
  int IdentityItemName; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct IShellItem2Vtbl *lpVtbl; // rax
  HRESULT v9; // eax
  __int64 v10; // rdx
  size_t v11; // rdx
  struct IShellItem2Vtbl *v12; // rbx
  void **v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v17[2]; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_WORD *)a2 = 0;
  pszPath = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pszPath);
  IdentityItemName = GetIdentityItemName(a1, 0x80028000, (unsigned __int16 **)v4);
  v6 = IdentityItemName;
  if ( IdentityItemName < 0 )
  {
    v7 = 23LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
      (const char *)(unsigned int)IdentityItemName);
    goto LABEL_29;
  }
  if ( PathIsNetworkPathW(pszPath) )
  {
    lpVtbl = (struct IShellItem2Vtbl *)a1->lpVtbl;
    v17[0] = 0;
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 0x20000000LL, v17);
    if ( v9 >= 0 )
    {
      if ( (v17[0] & 0x20000000) != 0 )
        goto LABEL_12;
      v11 = -1LL;
      do
        ++v11;
      while ( pszPath[v11] );
      v9 = PathCchRemoveExtension((PWSTR)pszPath, v11);
      if ( v9 >= 0 )
      {
LABEL_12:
        IdentityItemName = PathGetPathDisplayName((__int64)pszPath, a2, 0x104u);
        v6 = IdentityItemName;
        if ( IdentityItemName < 0 )
        {
          v7 = 36LL;
          goto LABEL_14;
        }
        goto LABEL_28;
      }
      v10 = 32LL;
    }
    else
    {
      v10 = 28LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
      (const char *)(unsigned int)v9);
    goto LABEL_12;
  }
  *(_QWORD *)v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         v17) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**(_QWORD **)v17 + 48LL))(
         *(_QWORD *)v17,
         17760256LL,
         L"NoJumpListPathTooltip") >= 0 )
  {
    v6 = -2147467259;
LABEL_24:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
    goto LABEL_29;
  }
  v12 = (struct IShellItem2Vtbl *)a1->lpVtbl;
  pv = 0LL;
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  v14 = ((__int64 (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, void **))v12->GetString)(
          a1,
          &PKEY_ItemPathDisplayNarrow,
          v13);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 49LL;
    goto LABEL_22;
  }
  v14 = StringCchCopyW(a2, 260LL, (char *)pv);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 50LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"internal\\shell\\private\\inc\\infotiphelper.h",
      (const char *)(unsigned int)v14);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_24;
  }
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v17);
LABEL_28:
  v6 = 0;
LABEL_29:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v6;
}
