/*
 * XREFs of sub_1804728AC @ 0x1804728AC
 * Callers:
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180471524 @ 0x180471524 (sub_180471524.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1804728AC(__int64 a1)
{
  char v2; // si
  int v4; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v5; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( (int)sub_180471524((_QWORD *)(a1 + 240), &v5) >= 0
    && (*(int (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0
    && v4
    || (int)sub_180471524((_QWORD *)(a1 + 248), &v5) >= 0
    && (*(int (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0
    && v4 )
  {
    v2 = 1;
  }
  sub_18008C238(&v5);
  return v2;
}
