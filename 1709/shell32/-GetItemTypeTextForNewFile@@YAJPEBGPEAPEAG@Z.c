/*
 * XREFs of ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x180433420
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804335D8 (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180031EB0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetItemTypeTextForNewFile(PCWSTR pszPath, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  int v7; // eax
  unsigned __int16 *v8; // rax
  void *v10; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v4 = SHSimpleItemFromAttributes(pszPath, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v6 = v10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v7 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
           v6,
           &PKEY_ItemTypeText,
           &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v8 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      v5 = 0;
      *a2 = v8;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x23E,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x23A,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v5;
}
