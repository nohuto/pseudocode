/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18012CCF4
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x18012E0A0 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x180150608 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsImmersiveAppsLauncher@@YAHPEAUIUnknown@@@Z @ 0x18015398C (-IsImmersiveAppsLauncher@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, const struct tagRECT *a2, HWND *a3)
{
  int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rdx
  unsigned int v8; // esi
  int v9; // esi
  __int64 v11; // [rsp+50h] [rbp-49h] BYREF
  __int64 v12; // [rsp+58h] [rbp-41h] BYREF
  __int64 v13; // [rsp+60h] [rbp-39h] BYREF
  int v14; // [rsp+68h] [rbp-31h] BYREF
  __int64 v15; // [rsp+70h] [rbp-29h]
  struct FOLDERSETTINGS *v16; // [rsp+78h] [rbp-21h]
  char *v17; // [rsp+80h] [rbp-19h]
  const struct tagRECT *v18; // [rsp+88h] [rbp-11h]
  int *v19; // [rsp+90h] [rbp-9h]
  HWND v20; // [rsp+98h] [rbp-1h] BYREF
  struct FOLDERSETTINGS v21; // [rsp+A0h] [rbp+7h] BYREF
  int v22; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+ACh] [rbp+13h]
  int v24; // [rsp+B4h] [rbp+1Bh]

  *a3 = 0LL;
  if ( *((_DWORD *)this + 163)
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v12 + 40LL))(
      v12,
      &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
      (char *)this + 616);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_88e39e80_3578_11cf_ae69_08002b2e1262,
         &v11);
  v21.ViewMode = 0;
  v7 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 40);
  if ( v6 < 0 )
  {
    v21.fFlags = 0;
    CExplorerBrowser::_DetermineViewMode(this, v7, &v21);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct FOLDERSETTINGS *, char *, const struct tagRECT *, HWND *))(**((_QWORD **)this + 38) + 72LL))(
                           *((_QWORD *)this + 38),
                           *((_QWORD *)this + 37),
                           &v21,
                           (char *)this + 16,
                           a2,
                           a3);
  }
  else
  {
    v14 = 56;
    v21.fFlags = 0;
    v15 = *((_QWORD *)this + 37);
    v17 = (char *)this + 16;
    v16 = &v21;
    v18 = a2;
    if ( (unsigned int)CExplorerBrowser::_DetermineViewMode(this, v7, &v21) )
    {
      v22 = 0;
      v23 = 0LL;
      v24 = 0;
      (*(void (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v11 + 128LL))(v11, &v22, 4294967294LL);
      v19 = &v22;
    }
    else
    {
      v19 = 0LL;
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
           v11,
           &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
           &v13) < 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 136LL))(v11, &v14);
    }
    else
    {
      v8 = v15 == 0;
      if ( !*((_QWORD *)this + 59) )
        v8 |= 2u;
      if ( (unsigned int)IsImmersivePicker(*((IUnknown **)this + 15))
        || (unsigned int)IsImmersiveAppsLauncher(*((IUnknown **)this + 15)) )
      {
        v8 |= 0x10u;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, char *, __int64, _QWORD, int, UINT, UINT, int *, const struct tagRECT *, HWND *))(*(_QWORD *)v13 + 160LL))(
             v13,
             v17,
             v15,
             v8,
             -1074266113,
             v16->fFlags,
             v16->ViewMode,
             v19,
             v18,
             &v20);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v9 >= 0 )
      *a3 = v20;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
