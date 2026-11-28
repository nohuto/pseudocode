/*
 * XREFs of ?IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801F9FCC
 * Callers:
 *     CreateLinkToPidl @ 0x1801FAC68 (CreateLinkToPidl.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsHttpUri(const ITEMIDLIST *a1)
{
  int v1; // edi
  unsigned int v2; // ebx
  int v3; // esi
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  void *v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) < 0 )
    goto LABEL_9;
  v6 = 0LL;
  v2 = 1;
  v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         &BHID_SFObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 192LL))(v6, &v5);
    if ( v3 >= 0 && (v5 == 2 || v5 == 11) )
      v1 = 1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  if ( v3 < 0 || !v1 )
LABEL_9:
    v2 = 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  return v2;
}
