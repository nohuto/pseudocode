/*
 * XREFs of ?SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x1802EB8E4
 * Callers:
 *     SHChangeNotifySuspendResume @ 0x1800892A0 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x180089364 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SuspendResumeDesktop(__int64 a1, unsigned int a2, const ITEMIDLIST *a3, unsigned int a4)
{
  unsigned int v7; // edi
  unsigned int i; // ebx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v7 = 0;
  if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
           &v13) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v10) >= 0 )
      {
        v15 = 0;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 56LL))(v10, &v15) >= 0 && v15 )
        {
          for ( i = 0; i < v15; ++i )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v10 + 64LL))(v10, i, &punk) >= 0 )
            {
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                if ( (unsigned int)TransmitSuspendResume(a1, a2, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, a4) )
                  v7 = 1;
                CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v7;
}
