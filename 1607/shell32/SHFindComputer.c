/*
 * XREFs of SHFindComputer @ 0x1802A3500
 * Callers:
 *     SHFindFiles @ 0x1802A35D0 (SHFindFiles.c)
 *     SHLaunchSearch @ 0x1802A3BD0 (SHLaunchSearch.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4780 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 SHFindComputer()
{
  unsigned int v0; // edi
  int v1; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v4; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v5[20]; // [rsp+3Ch] [rbp-4Ch] BYREF
  const char *v6; // [rsp+50h] [rbp-38h]
  int v7; // [rsp+60h] [rbp-28h]

  v0 = 1;
  if ( CoCreateInstance(
         &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13,
         0LL,
         1u,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &ppv) < 0 )
    return 0;
  v4 = 56;
  memset_0(v5, 0, 0x34uLL);
  v6 = "{996E1EB1-B524-11d1-9120-00A0C98BA67D}";
  v7 = 1;
  v1 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 32LL))(ppv, &v4);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v1 < 0 )
    return 0;
  return v0;
}
