/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180468320
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x180468EB0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18001ACCC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180229DA0 (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x18046883C (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804689A4 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(LPCITEMIDLIST *this)
{
  __int64 v2; // rcx
  int Related; // ebx
  __int64 v4; // r8
  LPVOID v5; // rdx
  int v6; // eax
  CSaveLocationsTask *v7; // rcx
  BOOL v8; // r8d
  struct IShellLibraryPriv *v10; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF
  int v16; // [rsp+5Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_LibraryManagementDialog_SaveChanges_Start);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v15 = 0;
    v16 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v13);
    if ( Related < 0 )
    {
LABEL_42:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_43;
    }
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v13)(
                v13,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v10);
    if ( Related < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        v8 = !v15 && v16 || ((_BYTE)this[7] & 0x10) != 0;
        if ( ((_BYTE)this[7] & 2) != 0 || v8 )
          CSaveLocationsTask::_RefreshTopView(v7, (struct IShellItem *)ppv, v8);
      }
      goto LABEL_42;
    }
    if ( ((_BYTE)this[7] & 0x10) != 0 )
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v10 + 96LL))(v10);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v10 + 32LL))(v10, &v15);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[7] & 2) != 0 )
          Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 112LL))(v13, (char *)this + 76);
        if ( Related >= 0 )
        {
          if ( ((_BYTE)this[7] & 4) != 0 )
            Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v13 + 96LL))(
                        v13,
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
                          &v12);
              if ( Related < 0 )
                goto LABEL_32;
              Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                          v12,
                          2147844096LL,
                          &pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v10,
                            (const unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[7] & 1) != 0 )
              {
                v5 = 0LL;
                Related = -2147467259;
                pv = 0LL;
                if ( this[6] )
                {
                  v6 = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(this + 6),
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         &pv,
                         1);
                  v5 = pv;
                  Related = v6;
                }
                if ( Related < 0 )
                  goto LABEL_32;
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 88LL))(
                            v10,
                            v5,
                            *((unsigned int *)this + 16),
                            *((unsigned int *)this + 17),
                            &v12);
                if ( Related >= 0 )
                {
                  (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v10 + 32LL))(v10, &v16);
                  if ( (_DWORD)v12 )
                    WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
              if ( Related >= 0 )
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_QWORD *)v10 + 104LL))(
                            v10,
                            this[1]);
            }
          }
        }
      }
    }
LABEL_32:
    (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v10 + 16LL))(v10);
    goto LABEL_33;
  }
LABEL_43:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&Shell32_LibraryManagementDialog_SaveChanges_Stop);
  return (unsigned int)Related;
}
