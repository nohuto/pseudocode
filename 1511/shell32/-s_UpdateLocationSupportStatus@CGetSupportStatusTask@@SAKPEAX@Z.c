/*
 * XREFs of ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x18041A870
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x18041A1BC (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x18041A520 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1804D7DD4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     IsAccessibleLibraryLocation @ 0x1804FE7F8 (IsAccessibleLibraryLocation.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_UpdateLocationSupportStatus(CGetSupportStatusTask *this)
{
  HRESULT v2; // r15d
  unsigned int i; // r14d
  struct IFolderView2 *v5; // [rsp+48h] [rbp-29h] BYREF
  struct ILocationDescription *v6; // [rsp+50h] [rbp-21h] BYREF
  BOOL v7[2]; // [rsp+58h] [rbp-19h] BYREF
  struct IShellItem *v8; // [rsp+60h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-9h] BYREF
  void *ppv; // [rsp+70h] [rbp-1h] BYREF
  struct IResultsFolderEx *v11; // [rsp+78h] [rbp+7h] BYREF
  BOOL v12[2]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+88h] [rbp+17h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+1Fh] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTask_Library_UpdateLocationSupportStatusThread_Start);
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      CMarshaledInterface::_Unmarshal(
        (CGetSupportStatusTask *)((char *)this + 16),
        &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
        (void **)&v5,
        1);
      if ( v5 )
      {
        if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IResultsFolderEx **))v5->lpVtbl->GetFolder)(
               v5,
               &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
               &v11) >= 0 )
        {
          if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &BHID_SFObject,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   v7) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v7 + 104LL))(*(_QWORD *)v7, &v14) >= 0 )
              {
                for ( i = 0; !*((_DWORD *)this + 1); ++i )
                {
                  if ( i >= v14 )
                    break;
                  if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct ILocationDescription **))(**(_QWORD **)v7 + 112LL))(
                         *(_QWORD *)v7,
                         i,
                         &v6) >= 0 )
                  {
                    if ( (unsigned int)IsAccessibleLibraryLocation(v6)
                      && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, struct IShellItem **))(*(_QWORD *)v6 + 112LL))(
                           v6,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v8) >= 0 )
                    {
                      if ( (int)CGetSupportStatusTask::s_InitSupportStatusProperty(v6, v8, *((_DWORD *)this + 2), &pvar) >= 0 )
                      {
                        if ( !(unsigned int)FindItemInView(v11, v5, 0LL, v8, (struct IShellItem **)v12, 0LL, 0LL) )
                        {
                          if ( (int)GetParentAndChildIDListFromItem(
                                      *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v12,
                                      (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                      &v13,
                                      &pv) >= 0 )
                          {
                            ((void (__fastcall *)(struct IFolderView2 *, LPVOID, void *, PROPVARIANT *))v5->lpVtbl->SetViewProperty)(
                              v5,
                              pv,
                              &PKEY_LibraryLocationSupportStatus,
                              &pvar);
                            CoTaskMemFree(pv);
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                          }
                          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
                        }
                        PropVariantClear(&pvar);
                      }
                      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
                    }
                    (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v6 + 16LL))(v6);
                  }
                }
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(struct IResultsFolderEx *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ((void (__fastcall *)(struct IFolderView2 *))v5->lpVtbl->Release)(v5);
      }
    }
    CGetSupportStatusTask::Release(this);
  }
  if ( !v2 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTask_Library_UpdateLocationSupportStatusThread_Stop);
  return 0LL;
}
