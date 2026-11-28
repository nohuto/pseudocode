/*
 * XREFs of ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x1801FA2F0
 * Callers:
 *     SHSetLocalizedName @ 0x1801FBC00 (SHSetLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WriteSetupErrorLogEntry @ 0x1801ED228 (WriteSetupErrorLogEntry.c)
 */

__int64 __fastcall SHSetLocalizedNameOnItem(struct IShellItem *a1, const unsigned __int16 *a2, unsigned int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, void *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_LocalizableItem,
         &GUID_62a940a4_48ba_42e4_9466_2387e736fa70,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, a2, a3);
    v6 = v7;
    if ( v7 < 0 )
      WriteSetupErrorLogEntry(
        (size_t *)L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n",
        (unsigned int)v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}
