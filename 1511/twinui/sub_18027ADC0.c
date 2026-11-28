/*
 * XREFs of sub_18027ADC0 @ 0x18027ADC0
 * Callers:
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_1801E31C8 @ 0x1801E31C8 (sub_1801E31C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027AC10 @ 0x18027AC10 (sub_18027AC10.c)
 */

__int64 __fastcall sub_18027ADC0(__int64 a1)
{
  float v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 32LL))(*(_QWORD *)(a1 + 104));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 48LL))(*(_QWORD *)(a1 + 112));
  v9 = 0;
  v3 = (float)*(int *)(a1 + 12);
  sub_18027AC10(
    a1,
    *(_QWORD *)(a1 + 112),
    (__int64 (__fastcall *)(__int64, __int64))sub_18016FBE0,
    *(_QWORD *)(a1 + 40),
    0,
    v3,
    v9);
  *(float *)&v10 = (float)(2 * *(_DWORD *)(a1 + 8));
  *(float *)&v4 = (float)*(int *)(a1 + 16);
  sub_18027AC10(
    a1,
    *(_QWORD *)(a1 + 104),
    (__int64 (__fastcall *)(__int64, __int64))sub_180166880,
    *(_QWORD *)(a1 + 40),
    1,
    v4,
    v10);
  *(float *)&v11 = (float)-*(_DWORD *)(a1 + 8) * 0.5;
  *(float *)&v5 = (float)-*(_DWORD *)(a1 + 12) * 0.5;
  sub_18027AC10(
    a1,
    *(_QWORD *)(a1 + 96),
    (__int64 (__fastcall *)(__int64, __int64))sub_18016FBE0,
    *(_QWORD *)(a1 + 40),
    0,
    v5,
    v11);
  *(float *)&v12 = (float)*(int *)(a1 + 8) * 0.5;
  *(float *)&v6 = (float)*(int *)(a1 + 12) * 0.5;
  sub_18027AC10(
    a1,
    *(_QWORD *)(a1 + 80),
    (__int64 (__fastcall *)(__int64, __int64))sub_18016FBE0,
    *(_QWORD *)(a1 + 40),
    0,
    v6,
    v12);
  *(float *)&v13 = (float)-*(_DWORD *)(a1 + 8) * 0.5;
  *(float *)&v7 = (float)-*(_DWORD *)(a1 + 16) * 0.5;
  sub_18027AC10(
    a1,
    *(_QWORD *)(a1 + 72),
    (__int64 (__fastcall *)(__int64, __int64))sub_180166880,
    *(_QWORD *)(a1 + 40),
    1,
    v7,
    v13);
  *(float *)&v14 = (float)*(int *)(a1 + 8) * 0.5;
  *(float *)&v8 = (float)*(int *)(a1 + 16) * 0.5;
  return sub_18027AC10(
           a1,
           *(_QWORD *)(a1 + 88),
           (__int64 (__fastcall *)(__int64, __int64))sub_180166880,
           *(_QWORD *)(a1 + 40),
           1,
           v8,
           v14);
}
