/*
 * XREFs of ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18026ECB8
 * Callers:
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18026EEB0 (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A2CE8 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     SHAssocEnumHandlers @ 0x180245760 (SHAssocEnumHandlers.c)
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForExtension(
        ApplicationDefaultCategoriesImpl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IEnumAssocHandlers *v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppEnumHandler = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  v5 = SHAssocEnumHandlers(a3, ASSOC_FILTER_NONE, &ppEnumHandler);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v14 = 0LL;
    v7 = ppEnumHandler;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))v7->lpVtbl->Next)(v7, 1LL, &v14) )
        goto LABEL_18;
      lpString2 = 0LL;
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      if ( (**v14)(v14, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v12) >= 0 )
      {
        v8 = v12;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpString2,
          0LL);
        if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v8 + 32LL))(v8, &lpString2) >= 0
          && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
        {
          break;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
    }
    v15 = 0LL;
    v9 = Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(&v14, &v15);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, 0LL);
      v6 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        if ( lpString2 )
          CoTaskMemFree((LPVOID)lpString2);
LABEL_18:
        v6 = 0;
        goto LABEL_19;
      }
      v10 = 134LL;
    }
    else
    {
      v10 = 133LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  return v6;
}
