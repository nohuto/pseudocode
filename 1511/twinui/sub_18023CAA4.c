/*
 * XREFs of sub_18023CAA4 @ 0x18023CAA4
 * Callers:
 *     sub_180244680 @ 0x180244680 (sub_180244680.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802549C4 @ 0x1802549C4 (sub_1802549C4.c)
 *     sub_180254CD4 @ 0x180254CD4 (sub_180254CD4.c)
 *     sub_1802583A8 @ 0x1802583A8 (sub_1802583A8.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023CAA4(_QWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  if ( (int)sub_1802583A8(*(_QWORD *)(*a1 + 448LL), a1[1], a3, a4, a1[6]) >= 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    sub_1800C57DC((__int64)&v14);
    v5 = *a1;
    v6 = a1[6];
    v15 = -1LL;
    v16 = -1LL;
    if ( (int)sub_1802549C4(*(_QWORD *)(v5 + 456), v6, &v14) >= 0
      && (int)sub_180258FB4(*(_QWORD *)(*a1 + 448LL), a1[1], v14, 2LL) >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      sub_1800C57DC((__int64)&v11);
      v7 = *a1;
      v8 = a1[8];
      v12 = -1LL;
      v9 = *(_QWORD *)(v7 + 456);
      v13 = -1LL;
      if ( (int)sub_180254CD4(v9, v8, v10, &v11) >= 0 )
        sub_180258FB4(*(_QWORD *)(*a1 + 448LL), a1[1], v11, 2LL);
      sub_1800C57DC((__int64)&v11);
    }
    sub_1800C57DC((__int64)&v14);
  }
}
