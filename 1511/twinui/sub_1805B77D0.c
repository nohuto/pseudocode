/*
 * XREFs of sub_1805B77D0 @ 0x1805B77D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 */

void __fastcall sub_1805B77D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  LOBYTE(a3) = 1;
  sub_1805BCBB8(a1 - 24, 7LL, a3);
  v4 = *(_QWORD *)(a1 + 120);
  pv = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v4 + 312LL))(v4, 2LL, &pv) >= 0 )
    (*(void (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)(a1 + 56) + 368LL))(*(_QWORD *)(a1 + 56), pv, v6);
  if ( pv )
    CoTaskMemFree(pv);
}
