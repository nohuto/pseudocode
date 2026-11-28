/*
 * XREFs of sub_180380DD0 @ 0x180380DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_180380DD0(__int64 a1, wchar_t *a2, int a3)
{
  int v6; // esi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D17A0(a1, &stru_18065A1F0, a2, a3);
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, &v8);
  if ( v6 >= 0 && a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 464LL))(v8);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
