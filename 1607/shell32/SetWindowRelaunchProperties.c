/*
 * XREFs of SetWindowRelaunchProperties @ 0x180059300
 * Callers:
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1801388DC (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_ @ 0x1804B1210 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800594E0 (SHGetPropertyStoreForWindow.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800EE040 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800EE250 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetWindowRelaunchProperties(
        HWND a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6)
{
  int v6; // ebx
  HRESULT inited; // edi
  int v8; // r15d
  __int64 *v9; // r14
  __int64 v10; // rsi
  const unsigned __int16 *v11; // rcx
  PROPERTYKEY *v12; // rdx
  __int64 (__fastcall *v13)(CWindowPropStore *__hidden, PROPERTYKEY *, PROPVARIANT *); // rax
  HRESULT v14; // eax
  void (*v15)(void); // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-30h]

  if ( (dword_1806BCB7C & 1) == 0 )
  {
    qword_1806BE2E0[0] = (__int64)&PKEY_AppUserModel_PreventPinning;
    dword_1806BCB7C |= 1u;
    qword_1806BE2E8 = (__int64)&PKEY_AppUserModel_RelaunchCommand;
    qword_1806BE2F0 = (__int64)&PKEY_AppUserModel_RelaunchIconResource;
    qword_1806BE2F8 = (__int64)&PKEY_AppUserModel_RelaunchDisplayNameResource;
    qword_1806BE300 = (__int64)&PKEY_AppUserModel_ID;
  }
  Source[1] = a3;
  v6 = 0;
  Source[4] = a2;
  Source[0] = 0LL;
  Source[2] = a4;
  Source[3] = a5;
  inited = SHGetPropertyStoreForWindow(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    v8 = 0;
    v9 = qword_1806BE2E0;
    v10 = 0LL;
    do
    {
      if ( (unsigned __int64)v8 >= 5 )
        break;
      v11 = Source[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        inited = InitPropVariantFromString(v11, &pvar);
      }
      else if ( (unsigned int)operator==(qword_1806BE2E0[v10], &PKEY_AppUserModel_PreventPinning) && a6 )
      {
        inited = 0;
        pvar.vt = 11;
        pvar.iVal = -1;
      }
      if ( inited >= 0 )
      {
        v12 = (PROPERTYKEY *)qword_1806BE2E0[v10];
        v13 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
        if ( v13 == CWindowPropStore::SetValue )
          v14 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, v12, &pvar);
        else
          v14 = v13((CWindowPropStore *)ppv, v12, &pvar);
        inited = v14;
        PropVariantClear(&pvar);
      }
      ++v8;
      ++v10;
    }
    while ( inited >= 0 );
    if ( inited < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, __int64, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
        ++v6;
        ++v9;
      }
      while ( (unsigned __int64)v6 < 5 );
    }
    v15 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
    if ( (char *)v15 == (char *)CWindowPropStore::Release )
      CWindowPropStore::Release((CWindowPropStore *)ppv);
    else
      v15();
  }
  return (unsigned int)inited;
}
