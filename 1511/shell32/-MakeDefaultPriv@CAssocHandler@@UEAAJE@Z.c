/*
 * XREFs of ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     AssocKeyFromElement @ 0x1800DEDE0 (AssocKeyFromElement.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801661B8 (__report_rangecheckfailure.c)
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x18028AC54 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x18028AE74 (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18028B074 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x18028B77C (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18028BD28 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x18028C760 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x18028C858 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18028C8CC (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     GenerateUserAssocChangeNotification @ 0x18028E73C (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 */

__int64 __fastcall CAssocHandler::MakeDefaultPriv(CAssocHandler *this, char a2)
{
  bool v4; // al
  int v5; // ecx
  signed int v6; // ebx
  struct DefaultAssocTelemetry *v8; // rax
  int DefaultBrowserProgIdsAndAppId; // r15d
  const unsigned __int16 **v10; // rsi
  int v11; // r14d
  unsigned __int64 v12; // rdx
  const unsigned __int16 *v13; // rbx
  signed int v14; // eax
  int v15; // r14d
  const unsigned __int16 * near **v16; // rsi
  signed int v17; // eax
  __int64 v18; // rcx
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
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v30; // [rsp+38h] [rbp-C8h]
  __int128 v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v33; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v36[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 String1[2][39]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v38[264]; // [rsp+320h] [rbp+220h] BYREF

  v4 = IsBrowserExtension(*((LPCWCH *)this + 7));
  v5 = *((_DWORD *)this + 12);
  v6 = -2147467259;
  if ( v5 < -2 )
    return (unsigned int)v6;
  if ( v5 < 0 )
    goto LABEL_26;
  if ( v5 <= 0 )
    return (unsigned int)v6;
  if ( v5 > 2 )
  {
    if ( v5 != 3 )
      return (unsigned int)v6;
LABEL_26:
    if ( v4 )
      return (unsigned int)v6;
    if ( SHGetValueW(HKEY_CLASSES_ROOT, *((LPCWSTR *)this + 7), 0LL, 0LL, 0LL, 0LL) )
    {
      StringCchCopyW((char *)v36, 259LL, *((char **)this + 7));
      v19 = -1LL;
      do
        ++v19;
      while ( v36[v19] );
      v20 = 2 * v19 + 2;
      if ( v20 >= 0x208 )
        _report_rangecheckfailure();
      v21 = *((_QWORD *)this + 7);
      *(unsigned __int16 *)((char *)v36 + v20) = 0;
      StringCchPrintfW(v38, 260LL, L"%s%s", v21 + 2, L"_auto_file");
      v22 = *((_QWORD *)this + 10);
      v30 = v38;
      pv = 0LL;
      v33 = v36;
      v29 = 48;
      v32 = 0LL;
      v31 = 0LL;
      if ( (int)AssocMakeProgid(0LL, v22, &v29, &pv) >= 0 )
      {
        v24 = (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))*((_QWORD *)this + 5);
        hKey = 0LL;
        if ( (int)AssocKeyFromElement(v24, v23, (__int64)&hKey) >= 0 )
        {
          v6 = AssocCopyVerbs(hKey, pv);
          if ( v6 >= 0 )
            v6 = UserAssocSet(1LL, *((_QWORD *)this + 7), *((_QWORD *)this + 10));
        }
        v25 = hKey;
        hKey = 0LL;
        if ( v25 )
          RegCloseKey(v25);
      }
      v26 = (HKEY)pv;
      pv = 0LL;
      if ( v26 )
        RegCloseKey(v26);
      goto LABEL_41;
    }
    v18 = 1LL;
    goto LABEL_29;
  }
  if ( v5 == 2 && v4 )
  {
    v8 = DefaultAssocTelemetry::Instance();
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      (struct wil::details::IFailureCallback *)v36,
      *((_QWORD *)v8 + 1),
      (__int64)"ChangeDefaultBrowser");
    *(_QWORD *)v36 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
    if ( CAssocHandler::IsBrowser((CAssocHandler *)((char *)this - 40)) )
    {
      v6 = 0;
      if ( a2 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                          (unsigned __int16 (*)[2][39])String1,
                                          (unsigned __int16 **)&pv);
        v10 = (const unsigned __int16 **)&c_rgszBrowserExts;
        v11 = 0;
        do
        {
          if ( v6 < 0 )
            break;
          v12 = 78LL * v11;
          v13 = (const unsigned __int16 *)((char *)this + v12 + 228);
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v36,
            v12,
            *v10,
            String1[v12 / 0x4E],
            v13);
          v14 = UserAssocSet(2LL, *v10, v13);
          ++v11;
          ++v10;
          v6 = v14;
        }
        while ( (unsigned __int64)v11 < 2 );
        if ( DefaultBrowserProgIdsAndAppId >= 0 && CompareStringOrdinal(String1[0], -1, (LPCWCH)this + 114, -1, 1) == 2 )
          SetShouldRestoreDefaultBrowserContractRegistration(0);
        else
          OnDefaultBrowserChanged((const unsigned __int16 *)this + 114, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      else
      {
        v15 = 0;
        v16 = &c_rgszBrowserExts;
        do
        {
          if ( v6 < 0 )
            break;
          v17 = UserAssocSet(2LL, *v16, (char *)this + 78 * v15++ + 228);
          v6 = v17;
          ++v16;
        }
        while ( (unsigned __int64)v15 < 2 );
      }
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v36);
    }
    else
    {
      v6 = -2147024894;
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v36, v6);
    *(_QWORD *)v36 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy(v36);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v36);
    goto LABEL_41;
  }
  v18 = 2LL;
LABEL_29:
  v6 = UserAssocSet(v18, *((_QWORD *)this + 7), *((_QWORD *)this + 10));
LABEL_41:
  if ( v6 >= 0 )
  {
    GenerateUserAssocChangeNotification(*((unsigned __int16 **)this + 7));
    if ( !*((_DWORD *)this + 32) )
    {
      OpenWithListRegister(v27, *((const unsigned __int16 **)this + 7), v28, *((struct IAssociationElement **)this + 5));
      *((_DWORD *)this + 32) = 1;
    }
  }
  return (unsigned int)v6;
}
