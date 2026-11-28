/*
 * XREFs of sub_18045405C @ 0x18045405C
 * Callers:
 *     sub_180456340 @ 0x180456340 (sub_180456340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18045405C(__int64 *a1)
{
  int v2; // esi
  LPVOID v4; // [rsp+50h] [rbp+20h] BYREF
  LPVOID v5; // [rsp+58h] [rbp+28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  if ( (int)sub_1800D330C((_QWORD *)(*a1 + 16), (__int64)&unk_1806CA570, &v6) >= 0 )
  {
    v4 = 0LL;
    sub_180008184((__int64 *)&v4);
    v2 = sub_1800B79AC(a1 + 1, &stru_1805F5EB8, &v4, 0);
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      sub_180008184((__int64 *)&v5);
      v2 = sub_1800B79AC(a1 + 2, &stru_1805F5EB8, &v5, 0);
      if ( v2 >= 0 )
        v2 = sub_1804547EC(v4, v5);
      sub_180008184((__int64 *)&v5);
    }
    (*(void (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v6 + 24LL))(v6, (unsigned int)v2, v4);
    sub_180008184((__int64 *)&v4);
  }
  return sub_180008184(&v6);
}
