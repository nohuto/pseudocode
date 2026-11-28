/*
 * XREFs of sub_18047A614 @ 0x18047A614
 * Callers:
 *     sub_18047ABB0 @ 0x18047ABB0 (sub_18047ABB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall sub_18047A614(__int64 a1)
{
  Concurrency::agent *v2; // r14
  __int64 *v3; // rsi

  *(_QWORD *)a1 = off_180694A90;
  *(_QWORD *)(a1 + 8) = off_180694A18;
  *(_QWORD *)(a1 + 16) = off_180694A40;
  *(_QWORD *)(a1 + 24) = off_180694D48;
  *(_QWORD *)(a1 + 32) = off_180694D70;
  v2 = (Concurrency::agent *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = off_180694C80;
  *(_QWORD *)(a1 + 56) = off_18068FF30;
  *(_QWORD *)(a1 + 64) = off_180694BD8;
  *(_QWORD *)(a1 + 72) = off_180694C38;
  *(_QWORD *)(a1 + 80) = off_180694B80;
  *(_QWORD *)(a1 + 88) = off_180694BB8;
  *(_QWORD *)(a1 + 96) = off_1806947F0;
  *(_QWORD *)(a1 + 104) = off_180694860;
  *(_QWORD *)(a1 + 112) = off_180694790;
  *(_QWORD *)(a1 + 120) = off_1806947C8;
  *(_QWORD *)(a1 + 128) = off_180694728;
  *(_QWORD *)(a1 + 136) = off_180694770;
  *(_QWORD *)(a1 + 144) = off_1806946E0;
  *(_QWORD *)(a1 + 152) = off_180694700;
  *(_QWORD *)(a1 + 160) = off_1806949B8;
  *(_QWORD *)(a1 + 168) = off_1806949E8;
  *(_QWORD *)(a1 + 176) = off_180694968;
  *(_QWORD *)(a1 + 184) = off_180694988;
  *(_QWORD *)(a1 + 192) = off_1806948C8;
  *(_QWORD *)(a1 + 200) = off_1806948F0;
  *(_QWORD *)(a1 + 208) = off_180694880;
  *(_QWORD *)(a1 + 216) = off_1806948A8;
  *(_QWORD *)(a1 + 224) = off_1806946A0;
  *(_QWORD *)(a1 + 232) = off_1806946C0;
  *(_QWORD *)(a1 + 240) = off_180694660;
  *(_QWORD *)(a1 + 248) = off_180694680;
  *(_QWORD *)(a1 + 256) = off_180694618;
  *(_QWORD *)(a1 + 264) = off_180694638;
  *(_QWORD *)(a1 + 272) = off_1806945E8;
  v3 = (__int64 *)(a1 + 1480);
  if ( *(_QWORD *)(a1 + 1480) )
    sub_180008184((__int64 *)(a1 + 1480));
  if ( *(_QWORD *)(a1 + 1432) )
    sub_180008184((__int64 *)(a1 + 1432));
  sub_180008184((__int64 *)(a1 + 1504));
  sub_1800CE624((__int64 *)(a1 + 1496));
  sub_1800CA7D0((__int64 *)(a1 + 1488));
  sub_180008184(v3);
  sub_180008184((__int64 *)(a1 + 1472));
  sub_1800C57DC(a1 + 1440);
  sub_180008184((__int64 *)(a1 + 1432));
  *(_DWORD *)(a1 + 1412) = -1073741823;
  Concurrency::agent::agent(v2);
  if ( *(int *)(a1 + 1416) >= 0 )
  {
    sub_18005810C(&stru_18075D910);
    *(_DWORD *)(a1 + 1416) = -2147024875;
  }
}
