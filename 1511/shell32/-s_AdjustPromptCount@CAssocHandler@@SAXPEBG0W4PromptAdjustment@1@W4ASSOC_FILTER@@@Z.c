/*
 * XREFs of ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18028E180
 * Callers:
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x18028D8E0 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 *     ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18028E3AC (-s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803DF59C (-ApplyExtraPrompts@@YAJXZ.c)
 *     UserAssocSetWindowsDefault @ 0x1803E131C (UserAssocSetWindowsDefault.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHAssocEnumHandlers @ 0x180014E90 (SHAssocEnumHandlers.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x18028E544 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18028E980 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 */

__int64 __fastcall CAssocHandler::s_AdjustPromptCount(WCHAR *a1, const WCHAR *a2, __int64 a3, ASSOC_FILTER a4)
{
  HRESULT v7; // eax
  IEnumAssocHandlers *v8; // rdi
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned int v14; // [rsp+28h] [rbp-D8h]
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v18)(_QWORD, GUID *, _QWORD **); // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v19; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz1[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v22[264]; // [rsp+70h] [rbp-90h] BYREF

  ppEnumHandler = 0LL;
  if ( IsFileExtension(a1) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
    v7 = SHAssocEnumHandlers(a1, a4, &ppEnumHandler);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
    v7 = SHAssocEnumHandlersForProtocolByApplicationInternal(
           a1,
           a4,
           &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
           (void **)&ppEnumHandler);
  }
  if ( v7 >= 0 )
  {
    v18 = 0LL;
    while ( 1 )
    {
      v8 = ppEnumHandler;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))v8->lpVtbl->Next)(v8, 1LL, &v18) )
        break;
      psz1[0] = 0LL;
      if ( !a2
        || (v9 = (__int64)v18,
            CoTaskMemFree(0LL),
            (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v9 + 32LL))(v9, psz1) < 0)
        || !StrCmpIW(psz1[0], a2) )
      {
        pv = 0LL;
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
        if ( (**v18)(v18, &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313, &v19) >= 0 )
        {
          v10 = v19;
          v11 = *v19;
          v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
          if ( (*(int (__fastcall **)(_QWORD *, __int64))(v11 + 32))(v10, v12) >= 0
            && CAssocHandler::s_GetPromptCountAndKey((const unsigned __int16 *)pv, a1, &v15, &hKey, v22, v14) >= 0 )
          {
            if ( v15 )
              SHRegSetDWORDW(hKey, 0LL, v22, 0);
            RegCloseKey(hKey);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
        if ( pv )
          CoTaskMemFree(pv);
      }
      CoTaskMemFree((LPVOID)psz1[0]);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
}
