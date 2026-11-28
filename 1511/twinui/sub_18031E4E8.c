/*
 * XREFs of sub_18031E4E8 @ 0x18031E4E8
 * Callers:
 *     sub_180317BB4 @ 0x180317BB4 (sub_180317BB4.c)
 * Callees:
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 */

__int64 __fastcall sub_18031E4E8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  *a3 = 0LL;
  sub_1800F83FC(v10, 0LL);
  v6 = sub_18020E2C0((__int64)v10, a2, 1u);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    fmtid = stru_1805F66C0.fmtid;
    v12 = 5;
    CoTaskMemFree(0LL);
    v6 = sub_1800F8508(v10, (__int128 *)&fmtid, (LARGE_INTEGER *)&pv);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 272);
      v13 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, pv, &v13);
      if ( v6 >= 0 )
      {
        if ( sub_18030546C(a1) )
        {
          v8 = sub_18030546C(a1);
          v6 = sub_1802EE768(v8 + 216, (__int64)&v13, a3);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  sub_1800F83B0(v10);
  return (unsigned int)v6;
}
