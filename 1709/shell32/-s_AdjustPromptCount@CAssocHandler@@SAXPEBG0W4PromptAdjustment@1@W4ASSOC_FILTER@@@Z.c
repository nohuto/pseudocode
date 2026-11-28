/*
 * XREFs of ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180244E98
 * Callers:
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x180244180 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x1802450E0 (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180372658 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x18037278C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x180372F2C (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180374A58 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802452C0 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 *     SHAssocEnumHandlers @ 0x180245760 (SHAssocEnumHandlers.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180245810 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 */

__int64 __fastcall CAssocHandler::s_AdjustPromptCount(WCHAR *a1, const WCHAR *a2, __int64 a3, ASSOC_FILTER a4)
{
  HRESULT v7; // eax
  IEnumAssocHandlers *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  unsigned int v12; // [rsp+28h] [rbp-D8h]
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  BYTE v19[8]; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR psz1; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  unsigned __int16 v23[264]; // [rsp+80h] [rbp-80h] BYREF

  ppEnumHandler = 0LL;
  if ( a1 && *a1 == 46 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
    v7 = SHAssocEnumHandlers(a1, a4, &ppEnumHandler);
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
    v7 = SHAssocEnumHandlersForProtocolByApplicationInternal(a1, a4);
  }
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    while ( 1 )
    {
      v8 = ppEnumHandler;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))v8->lpVtbl->Next)(v8, 1LL, &v16) )
        break;
      psz1 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      if ( !a2
        || (v9 = (__int64)v16,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1),
            v21 = -1LL,
            v22 = -1LL,
            (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v9 + 32LL))(v9, &psz1) < 0)
        || !StrCmpIW(psz1, a2) )
      {
        pv = 0LL;
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        if ( (**v16)(v16, &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313, &v17) >= 0 )
        {
          v10 = v17;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &pv,
            0LL);
          if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, &pv) >= 0
            && CAssocHandler::s_GetPromptCountAndKey((const unsigned __int16 *)pv, a1, &v13, &hKey, v23, v12) >= 0 )
          {
            if ( v13 )
            {
              *(_DWORD *)v19 = 0;
              _RegSetKeyValue(hKey, 0LL, v23, 4u, v19, 4u);
            }
            RegCloseKey(hKey);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        if ( pv )
          CoTaskMemFree(pv);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
}
