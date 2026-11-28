/*
 * XREFs of sub_18003D174 @ 0x18003D174
 * Callers:
 *     sub_18003D05C @ 0x18003D05C (sub_18003D05C.c)
 * Callees:
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_18003D1F4 @ 0x18003D1F4 (sub_18003D1F4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003D174(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // esi
  tagRECT *v6; // rsi
  void (__fastcall *v7)(__int64, unsigned int, tagRECT *); // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800C57DC(a2);
  *(_QWORD *)(a2 + 8) = -1LL;
  *(_QWORD *)(a2 + 16) = -1LL;
  v4 = sub_18003D1F4(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 390LL, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", (unsigned int)v4);
    return v5;
  }
  else
  {
    v6 = (tagRECT *)(a2 + 24);
    v7 = *(void (__fastcall **)(__int64, unsigned int, tagRECT *))(*(_QWORD *)a1 + 48LL);
    if ( v7 == sub_180013850 )
      sub_180013850(a1, 0, v6);
    else
      v7(a1, 0, v6);
    return 0LL;
  }
}
