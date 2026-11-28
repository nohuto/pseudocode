/*
 * XREFs of ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804B9974
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804B9B04 (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804B7B70 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804B949C (-_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804B9678 (-_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::_GetFrequentDestination(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **a3)
{
  __int64 v4; // rcx
  int IsBlocklisted; // ebx
  __int64 v8; // rcx
  CCopyMoveToEnumeration *v9; // rcx
  const struct _GUID *v10; // r8
  struct IShellItem *v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
    IsBlocklisted = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v13);
  else
    IsBlocklisted = -2147467259;
  if ( IsBlocklisted >= 0 )
  {
    v8 = *((_QWORD *)this + 4);
    v12 = 0LL;
    IsBlocklisted = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v8 + 32LL))(
                      v8,
                      a2,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v12);
    if ( IsBlocklisted >= 0 )
    {
      IsBlocklisted = CCopyMoveToEnumeration::_DeDupKnownFolders(v9, (struct IUnknown *)v12);
      if ( IsBlocklisted >= 0 )
      {
        IsBlocklisted = CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(this, v12);
        if ( IsBlocklisted >= 0 )
          IsBlocklisted = CCopyMoveToItem_CreateInstance(v12, *((_BYTE *)this + 12), v10, (void **)a3);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  }
  return (unsigned int)IsBlocklisted;
}
