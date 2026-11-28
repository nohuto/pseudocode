/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800D96A4
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800D91B4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1800DA254 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800FBC20 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, const struct tagRECT *a2, HWND *a3)
{
  int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rdx
  unsigned int v8; // edi
  int v9; // ebx
  __int64 v11; // [rsp+60h] [rbp-29h] BYREF
  __int64 v12; // [rsp+68h] [rbp-21h] BYREF
  int v13; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+78h] [rbp-11h]
  struct FOLDERSETTINGS *v15; // [rsp+80h] [rbp-9h]
  char *v16; // [rsp+88h] [rbp-1h]
  const struct tagRECT *v17; // [rsp+90h] [rbp+7h]
  _QWORD *v18; // [rsp+98h] [rbp+Fh]
  HWND v19; // [rsp+A0h] [rbp+17h] BYREF
  struct FOLDERSETTINGS v20; // [rsp+A8h] [rbp+1Fh] BYREF
  struct FOLDERSETTINGS v21; // [rsp+B0h] [rbp+27h] BYREF
  _QWORD v22[2]; // [rsp+B8h] [rbp+2Fh] BYREF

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
  v7 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 40);
  if ( v6 < 0 )
  {
    v20 = 0LL;
    CExplorerBrowser::_DetermineViewMode(this, v7, &v20);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct FOLDERSETTINGS *, unsigned __int64, const struct tagRECT *, HWND *))(**((_QWORD **)this + 38) + 72LL))(
                           *((_QWORD *)this + 38),
                           *((_QWORD *)this + 37),
                           &v20,
                           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                           a2,
                           a3);
  }
  else
  {
    v13 = 56;
    v21 = 0LL;
    v14 = *((_QWORD *)this + 37);
    v16 = (char *)this + 16;
    v15 = &v21;
    v17 = a2;
    if ( CExplorerBrowser::_DetermineViewMode(this, v7, &v21) )
    {
      v22[0] = 0LL;
      v22[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v11 + 128LL))(v11, v22, 4294967294LL);
      v18 = v22;
    }
    else
    {
      v18 = 0LL;
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, struct FOLDERSETTINGS *))v11)(
           v11,
           &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
           &v20) < 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 136LL))(v11, &v13);
    }
    else
    {
      v8 = (v14 == 0) | 2;
      if ( *((_QWORD *)this + 59) )
        v8 = v14 == 0;
      if ( (unsigned int)IsImmersivePicker(*((IUnknown **)this + 15)) )
        v8 |= 0x10u;
      v9 = (*(__int64 (__fastcall **)(struct FOLDERSETTINGS, char *, __int64, _QWORD, int, UINT, UINT, _QWORD *, const struct tagRECT *, HWND *))(**(_QWORD **)&v20 + 160LL))(
             v20,
             v16,
             v14,
             v8,
             -1074266113,
             v15->fFlags,
             v15->ViewMode,
             v18,
             v17,
             &v19);
      (*(void (__fastcall **)(struct FOLDERSETTINGS))(**(_QWORD **)&v20 + 16LL))(v20);
    }
    if ( v9 >= 0 )
      *a3 = v19;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
