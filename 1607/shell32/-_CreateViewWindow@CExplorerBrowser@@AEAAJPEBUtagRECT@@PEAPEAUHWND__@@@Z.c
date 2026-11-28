/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801409FC
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180140528 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x18013A500 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1801415B8 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, const struct tagRECT *a2, HWND *a3)
{
  int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rdx
  unsigned int v8; // edi
  int v9; // ebx
  __int64 v11; // [rsp+60h] [rbp-29h] BYREF
  __int64 v12; // [rsp+68h] [rbp-21h] BYREF
  __int64 v13; // [rsp+70h] [rbp-19h] BYREF
  int v14; // [rsp+78h] [rbp-11h] BYREF
  __int64 v15; // [rsp+80h] [rbp-9h]
  struct FOLDERSETTINGS *v16; // [rsp+88h] [rbp-1h]
  char *v17; // [rsp+90h] [rbp+7h]
  const struct tagRECT *v18; // [rsp+98h] [rbp+Fh]
  int *v19; // [rsp+A0h] [rbp+17h]
  HWND v20; // [rsp+A8h] [rbp+1Fh] BYREF
  struct FOLDERSETTINGS v21; // [rsp+B0h] [rbp+27h] BYREF
  int v22; // [rsp+B8h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+BCh] [rbp+33h]
  int v24; // [rsp+C4h] [rbp+3Bh]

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
      if ( IsImmersivePicker(*((IUnknown **)this + 15)) )
        v8 |= 0x10u;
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
