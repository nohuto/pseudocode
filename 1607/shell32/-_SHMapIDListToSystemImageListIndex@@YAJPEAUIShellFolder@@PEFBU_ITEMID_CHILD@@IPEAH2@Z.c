/*
 * XREFs of ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x18002B7F4
 * Callers:
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x18002B6B0 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 *     SHMapIDListToSystemImageListIndex @ 0x1802E1E50 (SHMapIDListToSystemImageListIndex.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x18002B4F0 (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _SHMapIDListToSystemImageListIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4,
        int *a5)
{
  int v6; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v6 = (int)a5;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v11);
  if ( a5 )
    v6 = SHGetIconIndexFromPIDL(a1, v11, a2, a3 | 1, a5);
  if ( a4 )
  {
    if ( v6 < 0 )
      *a4 = -1;
    else
      v6 = SHGetIconIndexFromPIDL(a1, v11, a2, a3, a4);
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v6;
}
