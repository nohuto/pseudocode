/*
 * XREFs of ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EF850
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800EF110 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800679A0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C49E4 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800C4AA0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRunDlg::InitRunDlg2(LPDROPTARGET pDropTarget, HWND hwnd)
{
  HRESULT v4; // eax
  unsigned int v5; // ebp
  HRESULT inited; // edi
  __int64 v7; // rbx
  unsigned int v8; // esi
  __int64 *v9; // r14
  const unsigned __int16 *v10; // rcx
  PROPERTYKEY *v11; // rdx
  __int64 (__fastcall *v12)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *); // rax
  HRESULT v13; // eax
  void *ppv; // [rsp+20h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int16 *Source[5]; // [rsp+40h] [rbp-58h]

  v4 = OleInitialize(0LL);
  HIDWORD(pDropTarget[7].lpVtbl) = v4;
  if ( v4 >= 0 )
  {
    RegisterDragDrop(hwnd, pDropTarget);
    if ( (dword_1805EE084 & 1) == 0 )
    {
      dword_1805EE084 |= 1u;
      qword_1805EF908[0] = (__int64)&PKEY_AppUserModel_PreventPinning;
      qword_1805EF910 = (__int64)&PKEY_AppUserModel_RelaunchCommand;
      qword_1805EF918 = (__int64)&PKEY_AppUserModel_RelaunchIconResource;
      qword_1805EF920 = (__int64)&PKEY_AppUserModel_RelaunchDisplayNameResource;
      qword_1805EF928 = (__int64)&PKEY_AppUserModel_ID;
    }
    v5 = 0;
    Source[1] = L"shell:::{2559a1f3-21d7-11d4-bdaf-00c04f60b9f0}";
    Source[0] = 0LL;
    Source[2] = L"shell32.dll,-160";
    Source[3] = L"@explorer.exe,-722";
    Source[4] = L"Microsoft.Windows.Shell.RunDialog";
    inited = SHGetPropertyStoreForWindow(hwnd, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      v7 = 0LL;
      v8 = 0;
      v9 = qword_1805EF908;
      while ( v8 < 5 )
      {
        v10 = Source[v7];
        memset(&pvar, 0, sizeof(pvar));
        if ( v10 )
          inited = InitPropVariantFromString(v10, &pvar);
        if ( inited >= 0 )
        {
          v11 = (PROPERTYKEY *)qword_1805EF908[v7];
          v12 = *(__int64 (__fastcall **)(CWindowPropStore *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
          if ( v12 == CWindowPropStore::SetValue )
            v13 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, v11, &pvar);
          else
            v13 = v12((CWindowPropStore *)ppv, v11, &pvar);
          inited = v13;
          PropVariantClear(&pvar);
        }
        ++v8;
        ++v7;
        if ( inited < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          do
          {
            (*(void (__fastcall **)(void *, __int64, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
            ++v5;
            ++v9;
          }
          while ( v5 < 5 );
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
