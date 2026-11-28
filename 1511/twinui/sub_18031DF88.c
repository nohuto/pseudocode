/*
 * XREFs of sub_18031DF88 @ 0x18031DF88
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_1803142F0 @ 0x1803142F0 (sub_1803142F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5E70 @ 0x1802D5E70 (sub_1802D5E70.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1802F44A0 @ 0x1802F44A0 (sub_1802F44A0.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308A98 @ 0x180308A98 (sub_180308A98.c)
 *     sub_180309660 @ 0x180309660 (sub_180309660.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_1803197E8 @ 0x1803197E8 (sub_1803197E8.c)
 *     sub_18031EBF4 @ 0x18031EBF4 (sub_18031EBF4.c)
 *     sub_180324D64 @ 0x180324D64 (sub_180324D64.c)
 *     sub_180326CDC @ 0x180326CDC (sub_180326CDC.c)
 *     sub_180327528 @ 0x180327528 (sub_180327528.c)
 */

__int64 __fastcall sub_18031DF88(__int64 a1, float a2, __int64 a3, __int64 a4, float a5)
{
  unsigned __int64 v5; // rbp
  __int64 v7; // r13
  __int64 v8; // rdx
  char v9; // r14
  float v10; // xmm6_4
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // r12d
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  char v29; // al
  _BYTE v31[96]; // [rsp+F0h] [rbp+F0h] BYREF

  v5 = (unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D5E70(a1, &stru_180658C60, *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 368LL), a2);
  v7 = a1 + 8;
  LOBYTE(v8) = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) == 0;
  v9 = 1;
  sub_18031EBF4(a1, v8, 1LL, 0LL);
  if ( a2 >= 0.99900001 )
    v10 = 1.0;
  else
    v10 = *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 384LL);
  *(_BYTE *)(a1 + 1354) = 1;
  *(_DWORD *)(a1 + 840) = (int)(float)(a5 + 0.5);
  (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v7 + 64LL))(a1 + 8, 1LL, 0LL, v5 + 4);
  *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 368LL) = v10;
  *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  sub_1802F02D0((__int64 *)(a1 + 616));
  sub_1802F02D0((__int64 *)(a1 + 624));
  if ( v10 != 1.0 )
  {
    v13 = *(_QWORD *)(a1 + 288);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v13 + 40LL))(*(_QWORD *)(a1 + 288), 14LL);
  }
  v14 = 0LL;
  *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  if ( *(_QWORD *)(a1 + 240) )
  {
    sub_180308A98((_QWORD *)(a1 + 240), (__int64 *)(v5 + 24));
    v14 = *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL) && v14 )
    (*(void (__fastcall **)(__int64, unsigned __int64, unsigned __int64))(*(_QWORD *)v14 + 128LL))(v14, v5 + 16, v5 + 8);
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1802F44A0(
      v11,
      &stru_18065B1F0,
      *(_DWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
      *(_DWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
      v10 == 1.0);
  v15 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  v16 = *(_QWORD *)(a1 + 240);
  if ( (*(_BYTE *)(v15 + 556) & 2) != 0 )
    v17 = sub_180327528(
            (int)v15 + 344,
            (int)v5 + 16,
            v12,
            *(_DWORD *)(a1 + 212),
            *(_DWORD *)(a1 + 380),
            a1 + 8,
            v16,
            v5 + 16,
            v5 + 8);
  else
    v17 = sub_180326CDC((int)v15 + 344, (int)v5 + 16, v12, *(_DWORD *)(a1 + 376), v16, v5 + 16, v5 + 8);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 368LL) == 1.0
      && (unsigned __int8)sub_1803197E8(a1)
      && sub_18030546C(v19) )
    {
      LOBYTE(v20) = 1;
      sub_180324D64(a1 + 1184, v20);
    }
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  }
  if ( v10 == 1.0 )
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 392LL);
  else
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 388LL);
  *(_DWORD *)v5 = v21;
  if ( v21 )
    *(_BYTE *)(a1 + 1343) = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 112LL))(a1 + 32);
  if ( sub_18030546C(a1) )
  {
    *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = (unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL;
    v22 = sub_18030546C(a1);
    sub_180309660(v22 + 192, v5 + 32);
  }
  v23 = *(_QWORD *)(a1 + 184);
  if ( v23 == *(_QWORD *)(a1 + 200) )
  {
    if ( v23 )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v23 + 32LL))(*(_QWORD *)(a1 + 184));
      v25 = sub_18030A118(v24);
      if ( v25 )
      {
        LOBYTE(v26) = v10 != 1.0;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 160LL))(v25, v26);
      }
    }
  }
  (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 72LL))(a1 + 8, v5 + 4);
  *(_DWORD *)(a1 + 1192) = *(_DWORD *)v5;
  v28 = *(int *)(a1 + 1016) + 20LL;
  *(_BYTE *)(a1 + 1354) = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 16 * v28) + 408LL) )
    *(_BYTE *)(a1 + 1359) = 1;
  v29 = qword_18075F640;
  if ( (qword_18075F640 & 0x8000) != 0 )
  {
    if ( v10 != 1.0 )
      v9 = 0;
    sub_1802F44A0(
      v27,
      &stru_180658BA0,
      *(_DWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
      *(_DWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
      v9);
    v29 = qword_18075F640;
  }
  if ( (v29 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B930);
  sub_180008184((__int64 *)(v5 + 24));
  return v18;
}
