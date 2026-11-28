/*
 * XREFs of _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18042AFE0
 * Callers:
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::_lambda_invoker_cdecl_ @ 0x18042AE70 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800679A0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C49E4 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800C4AA0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator()(__int64 a1, HWND a2, int a3)
{
  unsigned int v3; // edi
  HRESULT inited; // ebx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  __int64 *v7; // r14
  const unsigned __int16 *v8; // rcx
  PROPERTYKEY *v9; // rdx
  __int64 (__fastcall *v10)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *); // rax
  HRESULT v11; // eax
  void *ppv; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-48h]

  if ( a3 != 1 )
    return 0LL;
  if ( (dword_1805EE084 & 1) == 0 )
  {
    dword_1805EE084 |= 1u;
    qword_1805EF908[0] = (__int64)&PKEY_AppUserModel_PreventPinning;
    qword_1805EF910 = (__int64)&PKEY_AppUserModel_RelaunchCommand;
    qword_1805EF918 = (__int64)&PKEY_AppUserModel_RelaunchIconResource;
    qword_1805EF920 = (__int64)&PKEY_AppUserModel_RelaunchDisplayNameResource;
    qword_1805EF928 = (__int64)&PKEY_AppUserModel_ID;
  }
  v3 = 0;
  Source[1] = L"%systemRoot%\\system32\\rundll32.exe %systemRoot%\\system32\\shell32.dll,Options_RunDLL 0";
  Source[0] = 0LL;
  Source[2] = L"shell32.dll,-210";
  Source[3] = L"@shell32.dll,-22985";
  Source[4] = L"Microsoft.Windows.ControlPanel.FolderOptions";
  inited = SHGetPropertyStoreForWindow(a2, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited < 0 )
    return 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = qword_1805EF908;
  while ( v5 < 5 )
  {
    v8 = Source[v6];
    memset(&pvar, 0, sizeof(pvar));
    if ( v8 )
      inited = InitPropVariantFromString(v8, &pvar);
    if ( inited >= 0 )
    {
      v9 = (PROPERTYKEY *)qword_1805EF908[v6];
      v10 = *(__int64 (__fastcall **)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
      if ( v10 == CWindowPropStore::SetValue )
        v11 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, v9, &pvar);
      else
        v11 = v10((CWindowPropStore *)ppv, v9, &pvar);
      inited = v11;
      PropVariantClear(&pvar);
    }
    ++v5;
    ++v6;
    if ( inited < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, __int64, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v7, &pvar);
        ++v3;
        ++v7;
      }
      while ( v3 < 5 );
      break;
    }
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return 0LL;
}
