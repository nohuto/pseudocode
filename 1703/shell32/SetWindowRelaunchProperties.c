/*
 * XREFs of SetWindowRelaunchProperties @ 0x1800C4830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800679A0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C49E4 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800C4AA0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetWindowRelaunchProperties(
        HWND a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned int v6; // ebx
  HRESULT inited; // edi
  unsigned int v8; // r15d
  __int64 *v9; // r14
  __int64 v10; // rsi
  const unsigned __int16 *v11; // rcx
  PROPERTYKEY *v12; // rdx
  __int64 (__fastcall *v13)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *); // rax
  HRESULT v14; // eax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-30h]

  if ( (dword_1805EE084 & 1) == 0 )
  {
    qword_1805EF908[0] = (__int64)&PKEY_AppUserModel_PreventPinning;
    dword_1805EE084 |= 1u;
    qword_1805EF910 = (__int64)&PKEY_AppUserModel_RelaunchCommand;
    qword_1805EF918 = (__int64)&PKEY_AppUserModel_RelaunchIconResource;
    qword_1805EF920 = (__int64)&PKEY_AppUserModel_RelaunchDisplayNameResource;
    qword_1805EF928 = (__int64)&PKEY_AppUserModel_ID;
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
    v9 = qword_1805EF908;
    v10 = 0LL;
    do
    {
      if ( v8 >= 5 )
        break;
      v11 = Source[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        inited = InitPropVariantFromString(v11, &pvar);
      }
      else if ( (unsigned int)operator==(qword_1805EF908[v10], &PKEY_AppUserModel_PreventPinning) && a6 )
      {
        inited = 0;
        pvar.vt = 11;
        pvar.iVal = -1;
      }
      if ( inited >= 0 )
      {
        v12 = (PROPERTYKEY *)qword_1805EF908[v10];
        v13 = *(__int64 (__fastcall **)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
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
      while ( v6 < 5 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}
