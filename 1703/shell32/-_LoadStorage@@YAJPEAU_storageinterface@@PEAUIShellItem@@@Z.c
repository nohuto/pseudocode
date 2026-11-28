/*
 * XREFs of ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x180481300
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x180480EA0 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _LoadStorage(struct _storageinterface *a1, struct IShellItem *a2)
{
  HRESULT BindCtx; // ebx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp-10h]
  int v9; // [rsp+44h] [rbp-Ch]

  BindCtx = -2147467259;
  if ( *((_QWORD *)a1 + 2) )
  {
    BindCtx = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, LPVOID *))a2->lpVtbl->BindToHandler)(
                a2,
                0LL,
                &BHID_Storage,
                &GUID_0000000b_0000_0000_c000_000000000046,
                &pv);
    if ( BindCtx >= 0 )
    {
      BindCtx = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), pv);
      if ( BindCtx >= 0 )
      {
        *((_QWORD *)a1 + 3) = pv;
        return (unsigned int)BindCtx;
      }
LABEL_19:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
                a2,
                2147647488LL,
                &pv);
    if ( BindCtx >= 0 )
    {
      BindCtx = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)a1 + 40LL))(
                  *(_QWORD *)a1,
                  pv,
                  65570LL);
      if ( BindCtx < 0 )
        CoTaskMemFree(pv);
      else
        *((_QWORD *)a1 + 1) = pv;
    }
  }
  else if ( *((_QWORD *)a1 + 4) )
  {
    pv = 0LL;
    BindCtx = CreateBindCtx(0, (LPBC *)&pv);
    if ( BindCtx >= 0 )
    {
      v9 = 0;
      v7 = 16LL;
      v8 = 65570;
      BindCtx = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)pv + 48LL))(pv, &v7);
      if ( BindCtx < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)&pv);
    }
    if ( BindCtx >= 0 )
    {
      BindCtx = ((__int64 (__fastcall *)(struct IShellItem *, LPVOID, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
                  a2,
                  pv,
                  &BHID_Stream,
                  &GUID_0000000c_0000_0000_c000_000000000046,
                  &v7);
      if ( BindCtx >= 0 )
      {
        BindCtx = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 4) + 40LL))(*((_QWORD *)a1 + 4), v7);
        if ( BindCtx < 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        else
          *((_QWORD *)a1 + 5) = v7;
      }
      goto LABEL_19;
    }
  }
  return (unsigned int)BindCtx;
}
