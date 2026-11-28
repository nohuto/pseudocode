/*
 * XREFs of sub_18058A3F4 @ 0x18058A3F4
 * Callers:
 *     sub_18038F2FC @ 0x18038F2FC (sub_18038F2FC.c)
 *     sub_18038F664 @ 0x18038F664 (sub_18038F664.c)
 *     sub_180391110 @ 0x180391110 (sub_180391110.c)
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058A3F4(PCWSTR pszItem, LARGE_INTEGER *a2)
{
  int v3; // esi
  GUID fmtid; // [rsp+30h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-10h]
  __int64 v7; // [rsp+78h] [rbp+28h] BYREF
  void *ppv; // [rsp+80h] [rbp+30h] BYREF

  a2->QuadPart = 0LL;
  v3 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_1805F5EB8, &ppv);
  if ( v3 >= 0 )
  {
    sub_1800F83FC(&v7, 0LL);
    if ( (int)sub_1800F8448(
                (__int64)&v7,
                (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
                0,
                (__int64)&xmmword_18063C8F0,
                1u) < 0
      || (v6 = 11, fmtid = (GUID)xmmword_18063C8F0, v3 = sub_1800F8508(&v7, (__int128 *)&fmtid, a2), v3 < 0) )
    {
      sub_18004DAB0(&v7);
      v3 = sub_1800F8448(
             (__int64)&v7,
             (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
             0,
             (__int64)&rpkey,
             1u);
      if ( v3 >= 0 )
      {
        v6 = 10;
        fmtid = rpkey.fmtid;
        v3 = sub_1800F8508(&v7, (__int128 *)&fmtid, a2);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    sub_1800F83B0(&v7);
  }
  return (unsigned int)v3;
}
