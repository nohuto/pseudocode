/*
 * XREFs of ?_GetShellLinkArguments@ActivityTracker@@AEAAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180135C54
 * Callers:
 *     ?_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1801362A4 (-_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007ADEC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x180136AF0 (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActivityTracker::_GetShellLinkArguments(
        ActivityTracker *this,
        struct IShellLinkW *a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  int FailIf; // ebx
  __int64 v8[2]; // [rsp+20h] [rbp-29h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-19h] BYREF
  DWORD pid; // [rsp+40h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp+7h] BYREF
  PWSTR ppszOut; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+60h] [rbp+17h]
  __int64 v14; // [rsp+68h] [rbp+1Fh]
  PROPVARIANT pvar; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v11);
  FailIf = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26F,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v8[0] = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    ppszOut = 0LL;
    fmtid = PKEY_Link_Arguments.fmtid;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
    v13 = -1LL;
    v14 = -1LL;
    ppszOut = 0LL;
    pvar.vt = 0;
    pid = PKEY_Link_Arguments.pid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(v8, (__int64)&fmtid, &pvar);
    if ( FailIf >= 0 )
    {
      if ( CPropVariant::TryStealString((CPropVariant *)&pvar, &ppszOut) )
      {
        FailIf = 0;
      }
      else
      {
        ppszOut = 0LL;
        if ( pvar.vt )
          FailIf = PropVariantToStringAlloc(&pvar, &ppszOut);
        else
          FailIf = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    if ( FailIf < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x273,
        (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
        (const char *)(unsigned int)FailIf);
    }
    else
    {
      FailIf = 0;
      *a3 = ppszOut;
      ppszOut = 0LL;
      v14 = 0LL;
      v13 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszOut);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return (unsigned int)FailIf;
}
