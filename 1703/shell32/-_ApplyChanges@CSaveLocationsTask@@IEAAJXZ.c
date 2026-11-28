/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180465B40
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804666D0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18000209C (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1802281A0 (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x180466060 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804661C8 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(LPCITEMIDLIST *this)
{
  __int64 v2; // rcx
  int Related; // ebx
  __int64 v4; // r8
  CSaveLocationsTask *v5; // rcx
  BOOL v6; // r8d
  struct IShellLibraryPriv *v8; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+5Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_LibraryManagementDialog_SaveChanges_Start);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v13 = 0;
    v14 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v11);
    if ( Related < 0 )
    {
LABEL_41:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_42;
    }
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v11)(
                v11,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v8);
    if ( Related < 0 )
    {
LABEL_32:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        v6 = !v13 && v14 || ((_BYTE)this[7] & 0x10) != 0;
        if ( ((_BYTE)this[7] & 2) != 0 || v6 )
          CSaveLocationsTask::_RefreshTopView(v5, (struct IShellItem *)ppv, v6);
      }
      goto LABEL_41;
    }
    if ( ((_BYTE)this[7] & 0x10) != 0 )
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v8 + 96LL))(v8);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v8 + 32LL))(v8, &v13);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[7] & 2) != 0 )
          Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 112LL))(v11, (char *)this + 76);
        if ( Related >= 0 )
        {
          if ( ((_BYTE)this[7] & 4) != 0 )
            Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v11 + 96LL))(
                        v11,
                        1LL,
                        *((_DWORD *)this + 18) != 0);
          if ( Related >= 0 )
          {
            if ( ((_BYTE)this[7] & 8) != 0 )
            {
              Related = GetRelatedItem<IIdentityName>(
                          (__int64)ppv,
                          0LL,
                          v4,
                          (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v10);
              if ( Related < 0 )
                goto LABEL_31;
              Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL))(
                          v10,
                          2147844096LL,
                          &pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v8,
                            (const unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[7] & 1) == 0 )
              {
LABEL_29:
                if ( Related >= 0 )
                  Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_QWORD *)v8 + 104LL))(
                              v8,
                              this[1]);
                goto LABEL_31;
              }
              pv = 0LL;
              Related = -2147467259;
              if ( this[6] )
              {
                Related = CMarshaledInterface::_Unmarshal(
                            (CMarshaledInterface *)(this + 6),
                            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                            &pv,
                            1);
                if ( Related >= 0 )
                {
                  Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 88LL))(
                              v8,
                              pv,
                              *((unsigned int *)this + 16),
                              *((unsigned int *)this + 17),
                              &v10);
                  if ( Related >= 0 )
                  {
                    (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v8 + 32LL))(v8, &v14);
                    if ( (_DWORD)v10 )
                      WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                  goto LABEL_29;
                }
              }
            }
          }
        }
      }
    }
LABEL_31:
    (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_32;
  }
LABEL_42:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &Shell32_LibraryManagementDialog_SaveChanges_Stop);
  return (unsigned int)Related;
}
