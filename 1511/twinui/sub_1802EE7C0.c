/*
 * XREFs of sub_1802EE7C0 @ 0x1802EE7C0
 * Callers:
 *     sub_1802EF3A0 @ 0x1802EF3A0 (sub_1802EF3A0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EE510 @ 0x1802EE510 (sub_1802EE510.c)
 *     sub_1805A1E10 @ 0x1805A1E10 (sub_1805A1E10.c)
 */

__int64 __fastcall sub_1802EE7C0(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r14d
  unsigned __int64 i; // rsi
  __int64 v5; // rdi
  __int64 v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-30h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  _BYTE v13[16]; // [rsp+48h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 32LL))(v1, &v9) >= 0 )
  {
    for ( i = 0LL; i < v10; ++i )
    {
      if ( (int)sub_1802EE510(a1, *(_DWORD *)(v9 + 4 * i), (__int64)v13) >= 0 )
      {
        pv = 0LL;
        v5 = *(_QWORD *)(a1 + 96);
        CoTaskMemFree(0LL);
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 32LL))(
               v5,
               *(unsigned int *)(v9 + 4 * i),
               &pv) >= 0
          && (unsigned __int8)sub_1805A1E10(v6, v13) )
        {
          ++v2;
        }
        CoTaskMemFree(pv);
      }
    }
  }
  sub_1801E312C((__int64)&v9);
  return v2;
}
