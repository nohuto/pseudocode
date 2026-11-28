/*
 * XREFs of ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180241900
 * Callers:
 *     <none>
 * Callees:
 *     GenerateUserAssocChangeNotification @ 0x18001CE38 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x18001F0CC (UserAssocSet.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001F694 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001F738 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001F854 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001F898 (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     AssocKeyFromElement @ 0x180048420 (AssocKeyFromElement.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180098514 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x180241150 (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180241208 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180241654 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802422E8 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180242918 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180242A54 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802434B0 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 */

__int64 __fastcall CAssocHandler::MakeDefaultPriv(__int64 a1, unsigned int a2)
{
  bool v4; // al
  int v5; // ecx
  signed int v6; // ebx
  unsigned int v8; // edx
  unsigned int v9; // r15d
  const unsigned __int16 **v10; // rsi
  __int64 v11; // rcx
  unsigned __int16 *v12; // rbx
  signed int v13; // eax
  unsigned int v14; // r15d
  unsigned __int16 **v15; // rsi
  signed int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, CAssocElement **); // rcx
  HKEY v24; // rcx
  HKEY v25; // rcx
  unsigned int v26; // ecx
  const unsigned __int16 *v27; // r8
  unsigned __int16 *v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h]
  __int128 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v32; // [rsp+58h] [rbp-A8h]
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v34; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v35[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v36[2][39]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v37[264]; // [rsp+320h] [rbp+220h] BYREF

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
      StringCchCopyW((char *)v35, 259LL, *(char **)(a1 + 56));
      v18 = -1LL;
      do
        ++v18;
      while ( v35[v18] );
      v19 = 2 * v18 + 2;
      if ( v19 >= 0x208 )
        _report_rangecheckfailure();
      v20 = *(_QWORD *)(a1 + 56);
      *(unsigned __int16 *)((char *)v35 + v19) = 0;
      StringCchPrintfW(v37, 260LL, L"%s%s", v20 + 2, L"_auto_file");
      v21 = *(_QWORD *)(a1 + 80);
      v29 = (__int64)v37;
      v34 = 0LL;
      v32 = v35;
      LODWORD(v28) = 48;
      v31 = 0LL;
      v30 = 0LL;
      if ( (int)AssocMakeProgid(0LL, v21, &v28, &v34) >= 0 )
      {
        v23 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CAssocElement **))(a1 + 40);
        hKey = 0LL;
        if ( (int)AssocKeyFromElement(v23, v22, (__int64)&hKey) >= 0 )
        {
          v6 = AssocCopyVerbs(hKey, v34);
          if ( v6 >= 0 )
          {
            v6 = UserAssocSet(1, *(unsigned __int16 **)(a1 + 56), *(unsigned __int16 **)(a1 + 80), a2);
            if ( v6 >= 0 )
              CAssocHandler::UpdatePromptCountInternal(a1 - 40, 0LL, v37);
          }
        }
        v24 = hKey;
        hKey = 0LL;
        if ( v24 )
          RegCloseKey(v24);
      }
      v25 = v34;
      v34 = 0LL;
      if ( v25 )
        RegCloseKey(v25);
      goto LABEL_38;
    }
    v17 = 1;
    goto LABEL_25;
  }
  if ( v5 == 2 && v4 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v35,
      (__int64)"ChangeDefaultBrowser");
    *(_QWORD *)v35 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v35);
    if ( CAssocHandler::IsBrowser((CAssocHandler *)(a1 - 40)) )
    {
      v6 = 0;
      if ( (a2 & 1) != 0 )
      {
        v28 = 0LL;
        v29 = 0LL;
        *(_QWORD *)&v30 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v29 = -1LL;
        *(_QWORD *)&v30 = -1LL;
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v36, &v28);
        v9 = 0;
        v10 = (const unsigned __int16 **)&c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v11 = (int)v9;
          v12 = (unsigned __int16 *)(v11 * 78 + a1 + 228);
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v35,
            v8,
            *v10,
            v36[v11],
            v12);
          v13 = UserAssocSet(2, (unsigned __int16 *)*v10, v12, a2);
          ++v9;
          ++v10;
          v6 = v13;
        }
        while ( v9 < 2 );
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      }
      else
      {
        v14 = 0;
        v15 = (unsigned __int16 **)&c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v16 = UserAssocSet(2, *v15++, (unsigned __int16 *)(78LL * (int)v14++ + a1 + 228), a2);
          v6 = v16;
        }
        while ( v14 < 2 );
      }
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v35);
    }
    else
    {
      v6 = -2147024894;
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v35,
      v6);
    *(_QWORD *)v35 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)v35);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v35);
    goto LABEL_38;
  }
  v17 = 2;
LABEL_25:
  v6 = UserAssocSet(v17, *(unsigned __int16 **)(a1 + 56), *(unsigned __int16 **)(a1 + 80), a2);
LABEL_38:
  if ( v6 >= 0 )
  {
    GenerateUserAssocChangeNotification(*(unsigned __int16 **)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 128) )
    {
      OpenWithListRegister(v26, *(const unsigned __int16 **)(a1 + 56), v27, *(struct IAssociationElement **)(a1 + 40));
      *(_DWORD *)(a1 + 128) = 1;
    }
  }
  return (unsigned int)v6;
}
