/*
 * XREFs of sub_1802EF290 @ 0x1802EF290
 * Callers:
 *     sub_1802F5CC0 @ 0x1802F5CC0 (sub_1802F5CC0.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 */

__int64 __fastcall sub_1802EF290(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3)
{
  const wchar_t *QuadPart; // rsi
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rdi
  GUID fmtid; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  LARGE_INTEGER v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+98h] [rbp+38h] BYREF

  QuadPart = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14.QuadPart = 0LL;
  sub_1800F83FC(&v17, 0LL);
  v8 = sub_18020E2C0((__int64)&v17, a2, 1u);
  if ( v8 >= 0 )
  {
    v13 = 5;
    fmtid = stru_1805F66C0.fmtid;
    sub_180049F70((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v9 = sub_1800F8508(&v17, (__int128 *)&fmtid, &v14);
    QuadPart = (const wchar_t *)v14.QuadPart;
    v8 = v9;
  }
  if ( (qword_18075F640 & 0x4000) != 0 )
    sub_180050F78(v7, &stru_180659360, QuadPart, a3);
  if ( v8 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 56);
    if ( v10 )
      v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, QuadPart, a3);
  }
  sub_1800F83B0(&v17);
  sub_180049F70((__int64)&v14);
  return (unsigned int)v8;
}
