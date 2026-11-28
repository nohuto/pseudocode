/*
 * XREFs of ?IsLinkToFolder@@YAHPEAUIShellItem@@PEAPEAU1@@Z @ 0x180221848
 * Callers:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18021FD48 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18008F1F4 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsLinkToFolder(struct IShellItem *a1, struct IShellItem **a2)
{
  unsigned int v3; // edi
  void *v4; // rcx
  void *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v3 = 0;
  if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v6 + 48LL))(v6, 0x20000000LL, &v7) >= 0
      && (v7 & 0x20000000) != 0 )
    {
      v3 = 1;
      if ( a2 )
      {
        v4 = v6;
        *a2 = (struct IShellItem *)v6;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
