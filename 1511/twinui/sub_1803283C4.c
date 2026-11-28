/*
 * XREFs of sub_1803283C4 @ 0x1803283C4
 * Callers:
 *     sub_18030C9A0 @ 0x18030C9A0 (sub_18030C9A0.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180328198 @ 0x180328198 (sub_180328198.c)
 *     sub_180328508 @ 0x180328508 (sub_180328508.c)
 *     sub_1803370BC @ 0x1803370BC (sub_1803370BC.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

void __fastcall sub_1803283C4(__int64 a1, float a2, unsigned int a3, int a4, char a5)
{
  float v5; // xmm0_4
  __int64 v8; // rcx
  __int64 v9; // rax
  DirectUI::Element *v10; // r8
  __int64 v11; // rax
  int v12; // [rsp+20h] [rbp-38h]
  DirectUI::Element *v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  v5 = *(float *)(a1 + 36);
  *(_BYTE *)(a1 + 82) = a5;
  if ( v5 != a2 )
  {
    v13 = 0LL;
    v8 = *(_QWORD *)(a1 + 64);
    if ( v8 )
    {
      if ( *(float *)(a1 + 24) < 0.99900001 )
      {
        v13 = 0LL;
        if ( (int)sub_1803370BC(v8, &v13) >= 0 )
        {
          GsDriverEntry_0(a1 + 168, v13);
          sub_180328198(a1, a3, *(DirectUI::Element **)(a1 + 176), 0, v12, 1.0);
          return;
        }
      }
      goto LABEL_15;
    }
    if ( a4 != -1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
      if ( (int)sub_1802EE768(v9 + 216, (__int64)&v14, &v13) >= 0 )
      {
        v10 = v13;
        if ( v13 )
        {
          if ( a2 == 1.0 || (*(_BYTE *)(a1 + 212) & 2) != 0 )
            goto LABEL_13;
          v11 = sub_18057D958(v13, qword_180761C68);
          if ( v11 )
          {
            v10 = (DirectUI::Element *)v11;
LABEL_13:
            sub_180328198(a1, a3, v10, 0, v12, a2);
            return;
          }
        }
      }
    }
LABEL_15:
    sub_180328508(a1, a3);
  }
}
