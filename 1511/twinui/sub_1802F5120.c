/*
 * XREFs of sub_1802F5120 @ 0x1802F5120
 * Callers:
 *     sub_1802F4870 @ 0x1802F4870 (sub_1802F4870.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F45A0 @ 0x1802F45A0 (sub_1802F45A0.c)
 *     sub_1802F580C @ 0x1802F580C (sub_1802F580C.c)
 */

__int64 __fastcall sub_1802F5120(__int64 a1)
{
  unsigned int v1; // esi
  _QWORD *v3; // rcx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = (_QWORD *)(a1 + 24);
  v6 = 0LL;
  if ( *v3 && (int)sub_1802F45A0(v3, &v6) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  sub_1802F580C(*(_QWORD *)(a1 + 32));
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 120LL))(
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 80));
  sub_180008184(&v6);
  return v1;
}
