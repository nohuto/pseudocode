/*
 * XREFs of sub_1805B54A0 @ 0x1805B54A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

void __fastcall sub_1805B54A0(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // eax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1[69] )
  {
    v1 = a1[70];
    v2 = a1[68];
    v3 = a1[69];
    a1[68] = 0LL;
    a1[70] = 0LL;
    a1[69] = 0LL;
    v7[2] = v1;
    v4 = a1[71];
    a1[71] = 0LL;
    v5 = a1[7];
    v7[3] = v4;
    v7[0] = v2;
    v7[1] = v3;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 264LL))(v5, v3, v2);
    if ( v6 < 0 && (qword_18075F640 & 0x4000) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180659850, v6);
    sub_1801E312C((__int64)v7);
  }
}
