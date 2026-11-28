/*
 * XREFs of ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803A87C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18008E080 (GetParentAndChildIDListFromItem.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1801C3C60 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1803A8168 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803A84AC (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18045CF00 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_UpdateLocationSupportStatus(CGetSupportStatusTask *this)
{
  __int64 v2; // rcx
  HRESULT v3; // esi
  unsigned int i; // edi
  struct IFolderView2 *v6; // [rsp+48h] [rbp-19h] BYREF
  struct ILocationDescription *v7; // [rsp+50h] [rbp-11h] BYREF
  struct IShellItem *v8; // [rsp+58h] [rbp-9h] BYREF
  __int64 v9; // [rsp+60h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+7h] BYREF
  struct IShellItem *v11; // [rsp+70h] [rbp+Fh] BYREF
  void *ppv; // [rsp+78h] [rbp+17h] BYREF
  struct IResultsFolderEx *v13; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+88h] [rbp+27h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+2Fh] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_Library_UpdateLocationSupportStatusThread_Start);
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      CMarshaledInterface::_Unmarshal(
        (CGetSupportStatusTask *)((char *)this + 16),
        &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
        (void **)&v6,
        1);
      if ( v6 )
      {
        if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IResultsFolderEx **))v6->lpVtbl->GetFolder)(
               v6,
               &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
               &v13) >= 0 )
        {
          if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &BHID_SFObject,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   &v9) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 104LL))(v9, &v15) >= 0 )
              {
                for ( i = 0; !*((_DWORD *)this + 1); ++i )
                {
                  if ( i >= v15 )
                    break;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)v9 + 112LL))(
                         v9,
                         i,
                         &v7) >= 0 )
                  {
                    if ( IsAccessibleLibraryLocation(v7)
                      && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, struct IShellItem **))(*(_QWORD *)v7 + 112LL))(
                           v7,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v8) >= 0 )
                    {
                      if ( (int)CGetSupportStatusTask::s_InitSupportStatusProperty(v7, v8, *((_DWORD *)this + 2), &pvar) >= 0 )
                      {
                        if ( !(unsigned int)FindItemInView(v13, v6, 0LL, v8, &v11, 0LL, 0LL) )
                        {
                          if ( (int)GetParentAndChildIDListFromItem(
                                      v11,
                                      (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                      &v14,
                                      &pv) >= 0 )
                          {
                            ((void (__fastcall *)(struct IFolderView2 *, LPVOID, void *, PROPVARIANT *))v6->lpVtbl->SetViewProperty)(
                              v6,
                              pv,
                              &PKEY_LibraryLocationSupportStatus,
                              &pvar);
                            CoTaskMemFree(pv);
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                          }
                          ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
                        }
                        PropVariantClear(&pvar);
                      }
                      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
                    }
                    (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v7 + 16LL))(v7);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(struct IResultsFolderEx *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ((void (__fastcall *)(struct IFolderView2 *))v6->lpVtbl->Release)(v6);
      }
    }
    CGetSupportStatusTask::Release(this);
  }
  if ( !v3 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_Library_UpdateLocationSupportStatusThread_Stop);
  return 0LL;
}
