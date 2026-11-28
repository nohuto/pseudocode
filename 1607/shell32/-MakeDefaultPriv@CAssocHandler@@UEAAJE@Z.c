/*
 * XREFs of ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18003F9F0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1800A6A2C (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     AssocKeyFromElement @ 0x1800D215C (AssocKeyFromElement.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802EEE90 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802EEF9C (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EF7DC (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x1802EFE5C (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802F028C (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802F0DFC (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1802F1B1C (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802F2014 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802F2444 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     GenerateUserAssocChangeNotification @ 0x1802F47F0 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 */

__int64 __fastcall CAssocHandler::MakeDefaultPriv(CAssocHandler *this, char a2)
{
  bool v4; // al
  int v5; // ecx
  int v6; // ebx
  unsigned int v8; // edx
  int v9; // r14d
  const unsigned __int16 **v10; // rsi
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rbx
  int v13; // eax
  int v14; // r14d
  const unsigned __int16 * near **v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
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
  unsigned __int16 *v28; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v29[24]; // [rsp+40h] [rbp-C8h]
  __int64 v30; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v31; // [rsp+60h] [rbp-A8h]
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  HKEY v33; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v34[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v35[2][39]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int16 v36[264]; // [rsp+328h] [rbp+220h] BYREF

  v4 = IsBrowserExtension(*((LPCWCH *)this + 7));
  v5 = *((_DWORD *)this + 12);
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
    if ( SHGetValueW(HKEY_CLASSES_ROOT, *((LPCWSTR *)this + 7), 0LL, 0LL, 0LL, 0LL) )
    {
      StringCchCopyW((char *)v34, 259LL, *((char **)this + 7));
      v18 = -1LL;
      do
        ++v18;
      while ( v34[v18] );
      v19 = 2 * v18 + 2;
      if ( v19 >= 0x208 )
        _report_rangecheckfailure();
      v20 = *((_QWORD *)this + 7);
      *(unsigned __int16 *)((char *)v34 + v19) = 0;
      StringCchPrintfW(v36, 260LL, L"%s%s", v20 + 2, L"_auto_file");
      v21 = *((_QWORD *)this + 10);
      *(_QWORD *)v29 = v36;
      v33 = 0LL;
      v31 = v34;
      LODWORD(v28) = 48;
      v30 = 0LL;
      *(_OWORD *)&v29[8] = 0LL;
      if ( (int)AssocMakeProgid(0LL, v21, &v28, &v33) >= 0 )
      {
        v23 = (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))*((_QWORD *)this + 5);
        hKey = 0LL;
        if ( (int)AssocKeyFromElement(v23, v22, (__int64)&hKey) >= 0 )
        {
          v6 = AssocCopyVerbs(hKey, v33);
          if ( v6 >= 0 )
            v6 = UserAssocSet(1LL, *((_QWORD *)this + 7), *((_QWORD *)this + 10));
        }
        v24 = hKey;
        hKey = 0LL;
        if ( v24 )
          RegCloseKey(v24);
      }
      v25 = v33;
      v33 = 0LL;
      if ( v25 )
        RegCloseKey(v25);
      goto LABEL_37;
    }
    v17 = 1LL;
    goto LABEL_25;
  }
  if ( v5 == 2 && v4 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v34,
      (__int64)"ChangeDefaultBrowser");
    *(_QWORD *)v34 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v34);
    if ( CAssocHandler::IsBrowser((CAssocHandler *)((char *)this - 40)) )
    {
      v6 = 0;
      if ( a2 )
      {
        v28 = 0LL;
        *(_OWORD *)v29 = 0uLL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        *(_QWORD *)v29 = -1LL;
        *(_QWORD *)&v29[8] = -1LL;
        GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v35, &v28);
        v9 = 0;
        v10 = (const unsigned __int16 **)&c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v11 = v9;
          v12 = (const unsigned __int16 *)((char *)this + v11 * 78 + 228);
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v34,
            v8,
            *v10,
            v35[v11],
            v12);
          v13 = UserAssocSet(2LL, *v10, v12);
          ++v9;
          ++v10;
          v6 = v13;
        }
        while ( (unsigned __int64)v9 < 2 );
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      }
      else
      {
        v14 = 0;
        v15 = &c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v16 = UserAssocSet(2LL, *v15, (char *)this + 78 * v14++ + 228);
          v6 = v16;
          ++v15;
        }
        while ( (unsigned __int64)v14 < 2 );
      }
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v34);
    }
    else
    {
      v6 = -2147024894;
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v34,
      (unsigned int)v6);
    *(_QWORD *)v34 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v34);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
    goto LABEL_37;
  }
  v17 = 2LL;
LABEL_25:
  v6 = UserAssocSet(v17, *((_QWORD *)this + 7), *((_QWORD *)this + 10));
LABEL_37:
  if ( v6 >= 0 )
  {
    GenerateUserAssocChangeNotification(*((unsigned __int16 **)this + 7));
    if ( !*((_DWORD *)this + 32) )
    {
      OpenWithListRegister(v26, *((const unsigned __int16 **)this + 7), v27, *((struct IAssociationElement **)this + 5));
      *((_DWORD *)this + 32) = 1;
    }
  }
  return (unsigned int)v6;
}
