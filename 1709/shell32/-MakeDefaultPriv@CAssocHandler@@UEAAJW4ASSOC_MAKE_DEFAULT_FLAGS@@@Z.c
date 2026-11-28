/*
 * XREFs of ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802421C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     GenerateUserAssocChangeNotification @ 0x180090E58 (GenerateUserAssocChangeNotification.c)
 *     AssocKeyFromElement @ 0x18009D418 (AssocKeyFromElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800B8E04 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BB9B0 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BBA54 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BBB70 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BBBB4 (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180103CB4 (__report_rangecheckfailure.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1801A4080 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x180241A10 (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180241F20 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802430B4 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180243620 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180243754 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x180244180 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 */

__int64 __fastcall CAssocHandler::MakeDefaultPriv(__int64 a1, unsigned int a2)
{
  bool v4; // al
  int v5; // ecx
  int v6; // ebx
  bool v8; // si
  unsigned int v9; // edx
  unsigned int v10; // r12d
  const unsigned __int16 **v11; // r15
  __int64 v12; // rcx
  unsigned __int16 *v13; // rbx
  int v14; // eax
  unsigned int v15; // r12d
  unsigned __int16 **v16; // r15
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, CAssocElement **); // rcx
  HKEY v25; // rcx
  HKEY v26; // rcx
  unsigned int v27; // ecx
  const unsigned __int16 *v28; // r8
  unsigned __int16 *v29; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+38h] [rbp-C8h]
  __int128 v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v33; // [rsp+58h] [rbp-A8h]
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v35; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v36[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v37[2][39]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v38[264]; // [rsp+320h] [rbp+220h] BYREF

  v4 = IsBrowserExtension(*(LPCWCH *)(a1 + 56));
  v5 = *(_DWORD *)(a1 + 48);
  v6 = -2147467259;
  if ( v5 < -2 )
    return (unsigned int)v6;
  if ( v5 < 0 )
    goto LABEL_22;
  if ( v5 <= 0 )
    return (unsigned int)v6;
  if ( v5 > 2 )
  {
    if ( v5 != 3 )
      return (unsigned int)v6;
LABEL_22:
    if ( v4 )
      return (unsigned int)v6;
    if ( SHGetValueW(HKEY_CLASSES_ROOT, *(LPCWSTR *)(a1 + 56), 0LL, 0LL, 0LL, 0LL) )
    {
      StringCchCopyW((char *)v36, 259LL, *(char **)(a1 + 56));
      v19 = -1LL;
      do
        ++v19;
      while ( v36[v19] );
      v20 = 2 * v19 + 2;
      if ( v20 >= 0x208 )
        _report_rangecheckfailure();
      v21 = *(_QWORD *)(a1 + 56);
      *(unsigned __int16 *)((char *)v36 + v20) = 0;
      StringCchPrintfW(v38, 260LL, L"%s%s", v21 + 2, L"_auto_file");
      v22 = *(_QWORD *)(a1 + 80);
      v30 = (__int64)v38;
      v35 = 0LL;
      v33 = v36;
      LODWORD(v29) = 48;
      v32 = 0LL;
      v31 = 0LL;
      if ( (int)AssocMakeProgid(0LL, v22, &v29, &v35) >= 0 )
      {
        v24 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CAssocElement **))(a1 + 40);
        hKey = 0LL;
        if ( (int)AssocKeyFromElement(v24, v23, (__int64)&hKey) >= 0 )
        {
          v6 = AssocCopyVerbs(hKey, v35);
          if ( v6 >= 0 )
          {
            v6 = UserAssocSet(1, *(unsigned __int16 **)(a1 + 56), *(unsigned __int16 **)(a1 + 80), a2, 0);
            if ( v6 >= 0 )
              CAssocHandler::UpdatePromptCountInternal(a1 - 40, 0LL, v38);
          }
        }
        v25 = hKey;
        hKey = 0LL;
        if ( v25 )
          RegCloseKey(v25);
      }
      v26 = v35;
      v35 = 0LL;
      if ( v26 )
        RegCloseKey(v26);
      goto LABEL_38;
    }
    v18 = 1;
    goto LABEL_25;
  }
  if ( v5 == 2 && v4 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v36,
      (__int64)"ChangeDefaultBrowser");
    *(_QWORD *)v36 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
    if ( CAssocHandler::IsBrowser((CAssocHandler *)(a1 - 40)) )
    {
      v6 = 0;
      v8 = (a2 & 4) != 0;
      if ( (a2 & 1) != 0 )
      {
        v29 = 0LL;
        v30 = 0LL;
        *(_QWORD *)&v31 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        *(_QWORD *)&v31 = -1LL;
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v37, &v29);
        v10 = 0;
        v11 = (const unsigned __int16 **)&c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v12 = (int)v10;
          v13 = (unsigned __int16 *)(v12 * 78 + a1 + 228);
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v9,
            *v11,
            v37[v12],
            v13);
          v14 = UserAssocSet(2, (unsigned __int16 *)*v11, v13, a2, v8);
          ++v10;
          ++v11;
          v6 = v14;
        }
        while ( v10 < 2 );
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      }
      else
      {
        v15 = 0;
        v16 = (unsigned __int16 **)&c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v17 = UserAssocSet(2, *v16++, (unsigned __int16 *)(78LL * (int)v15++ + a1 + 228), a2, v8);
          v6 = v17;
        }
        while ( v15 < 2 );
      }
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
    }
    else
    {
      v6 = -2147024894;
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v36,
      v6);
    *(_QWORD *)v36 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v36);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v36);
    goto LABEL_38;
  }
  v18 = 2;
LABEL_25:
  v6 = UserAssocSet(v18, *(unsigned __int16 **)(a1 + 56), *(unsigned __int16 **)(a1 + 80), a2, 0);
LABEL_38:
  if ( v6 >= 0 )
  {
    GenerateUserAssocChangeNotification(*(unsigned __int16 **)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 128) )
    {
      OpenWithListRegister(v27, *(const unsigned __int16 **)(a1 + 56), v28, *(struct IAssociationElement **)(a1 + 40));
      *(_DWORD *)(a1 + 128) = 1;
    }
  }
  return (unsigned int)v6;
}
