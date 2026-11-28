/*
 * XREFs of ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015BC14 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x18015BFA8 (-_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z.c)
 *     ?_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18015C160 (-_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x180163C90 (-s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSIN.c)
 *     Template_zz @ 0x18019E880 (Template_zz.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1805786E4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180578784 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1805787D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?GenerateDefaultBrowserImmersiveAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x1805858D8 (-GenerateDefaultBrowserImmersiveAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x180585974 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18058599C (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDualModeAppOpen::Execute(CDualModeAppOpen *this)
{
  unsigned __int16 *v2; // rsi
  unsigned __int16 *v3; // r14
  __int64 v4; // rcx
  int FirstItem; // ebx
  int LaunchAppIDAndArguments; // eax
  int v7; // eax
  void *v8; // rcx
  const unsigned __int16 *v9; // rcx
  IShellItem *v10; // rbx
  IShellItem *v11; // rdx
  const wchar_t *v12; // r8
  const wchar_t *v13; // r9
  IShellItem *psi; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem *v20; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int128 v30; // [rsp+C0h] [rbp-40h] BYREF
  int v31; // [rsp+D0h] [rbp-30h]
  _BYTE v32[16]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR *v33; // [rsp+F0h] [rbp-10h]
  CHAR pszDst[72]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v35[48]; // [rsp+190h] [rbp+90h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_DualModeVerb_Start);
  v2 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  FirstItem = CImmersiveOpenBase::_GetFirstItem(this, &v20);
  if ( FirstItem >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v19, 0LL);
    FirstItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  (__int64)&v19,
                  v20,
                  8u,
                  (__int64)&unk_1806B9AB0,
                  4u);
    if ( FirstItem >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      LaunchAppIDAndArguments = CImmersiveOpenBase::_GetLaunchAppIDAndArguments(
                                  this,
                                  (struct CPropertyStoreHelper *)&v19,
                                  &v16,
                                  &v24,
                                  &v21,
                                  (bool *)this + 152);
      v3 = v24;
      FirstItem = LaunchAppIDAndArguments;
      v2 = v16;
      if ( LaunchAppIDAndArguments >= 0 )
      {
        if ( IsDefaultBrowserImmersiveAppUserModelId(v16) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
          *((_QWORD *)this + 21) = -1LL;
          *((_QWORD *)this + 22) = -1LL;
          v7 = ParseDefaultBrowserImmersivAppUserModelId(v2, (unsigned __int16 **)this + 20);
        }
        else
        {
          v8 = (void *)*((_QWORD *)this + 20);
          v16 = 0LL;
          v18 = 0LL;
          v17 = 0LL;
          if ( v8 )
            CoTaskMemFree(v8);
          *((_QWORD *)this + 20) = v2;
          *((_QWORD *)this + 22) = -1LL;
          *((_QWORD *)this + 21) = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          v9 = (const unsigned __int16 *)*((_QWORD *)this + 20);
          v17 = -1LL;
          v18 = -1LL;
          v7 = GenerateDefaultBrowserImmersiveAppUserModelId(v9, &v16);
          v2 = v16;
        }
        FirstItem = v7;
        if ( v7 >= 0 )
        {
          psi = 0LL;
          v30 = PKEY_AppUserModel_BestShortcut;
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          v31 = 10;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
          FirstItem = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                        (__int64)&v19,
                        (__int64)&v30,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        (void **)&psi);
          if ( FirstItem >= 0 )
          {
            v10 = psi;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            FirstItem = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v10->lpVtbl->GetDisplayName)(
                          v10,
                          2147844096LL,
                          &v27);
            if ( FirstItem >= 0 )
            {
              v11 = psi;
              *((_BYTE *)this + 153) = 0;
              CExecuteItem::CExecuteItem((CExecuteItem *)v32, v11);
              SafeRelease<IShellItemArray>(v35);
              (**(void (__fastcall ***)(CDualModeAppOpen *, GUID *, _BYTE *))this)(
                this,
                &GUID_00000000_0000_0000_c000_000000000046,
                v35);
              if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                     (const WCHAR **)this + 5,
                     (const WCHAR *)L"OpenNewWindow",
                     -1) == 2 )
              {
                SHUnicodeToAnsi(*((PCWSTR *)this + 5), pszDst, 64);
                v33 = pszDst;
              }
              FirstItem = CExecuteItem::Execute((CExecuteItem *)v32);
              if ( FirstItem == -2147023673 )
                FirstItem = 0;
              CExecuteItem::~CExecuteItem((CExecuteItem *)v32);
              if ( FirstItem >= 0 && *((_BYTE *)this + 153) )
                FirstItem = CImmersiveOpenBase::s_LaunchImmersiveApp(v2, v3, (__int64)v21);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psi);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v12 = (const wchar_t *)&pszDefault;
    v13 = (const wchar_t *)&pszDefault;
    if ( v3 )
      v13 = v3;
    if ( v2 )
      v12 = v2;
    Template_zz(v4, &AppsFolder_DualModeVerb_Stop, v12, v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)FirstItem;
}
