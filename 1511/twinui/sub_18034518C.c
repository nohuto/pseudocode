/*
 * XREFs of sub_18034518C @ 0x18034518C
 * Callers:
 *     sub_180341F90 @ 0x180341F90 (sub_180341F90.c)
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802CC338 @ 0x1802CC338 (sub_1802CC338.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_18032FC44 @ 0x18032FC44 (sub_18032FC44.c)
 *     sub_180341794 @ 0x180341794 (sub_180341794.c)
 *     sub_180344758 @ 0x180344758 (sub_180344758.c)
 *     sub_180344F6C @ 0x180344F6C (sub_180344F6C.c)
 *     sub_180346DA0 @ 0x180346DA0 (sub_180346DA0.c)
 *     sub_180347738 @ 0x180347738 (sub_180347738.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 *     sub_180347F68 @ 0x180347F68 (sub_180347F68.c)
 *     sub_180348478 @ 0x180348478 (sub_180348478.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_18034518C(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // rsi
  int v4; // r12d
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r13d
  _QWORD *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  int v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-38h]
  int v20; // [rsp+48h] [rbp-30h]
  int v21; // [rsp+4Ch] [rbp-2Ch]
  int v22; // [rsp+50h] [rbp-28h]
  int v23; // [rsp+54h] [rbp-24h]
  int v24; // [rsp+58h] [rbp-20h]
  int v25; // [rsp+5Ch] [rbp-1Ch]
  __int64 v26; // [rsp+60h] [rbp-18h]
  char v27; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+50h]
  __int64 v29; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a2;
  v2 = (unsigned int *)(a1 + 256);
  v4 = 0;
  if ( *(_DWORD *)(a1 + 256) != -1 )
  {
    sub_1801E312C(a1 + 616);
    v5 = *(_QWORD *)(a1 + 224);
    v21 = 1;
    v22 = -1;
    v23 = -1;
    v25 = 1;
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    v24 = 0;
    v26 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
           v5,
           *(unsigned int *)(a1 + 348),
           0LL,
           &v17,
           0LL,
           0LL) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 224) + 576LL))(
        *(_QWORD *)(a1 + 224),
        v18,
        0LL);
    *(_DWORD *)(a1 + 612) = 4;
    v6 = sub_180344F6C(a1);
    v4 = sub_1802EE768(v6, (__int64)v2, &v30);
    if ( v4 >= 0 )
    {
      v7 = *v2;
      *v2 = -1;
      v8 = (_QWORD *)(a1 + 24);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 24) + 248LL))(
        *(_QWORD *)(a1 + 24),
        1LL,
        4LL,
        &v27);
      if ( !*(_BYTE *)(a1 + 357) )
      {
        LOBYTE(v9) = 1;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 232) + 280LL))(
          *(_QWORD *)(a1 + 232),
          v7,
          v9);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 648LL))(*(_QWORD *)(a1 + 224), 0LL);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v8 + 152LL))(*v8, 0LL, 0LL, 0LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 232) + 296LL))(*(_QWORD *)(a1 + 232));
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 256LL))(*v8, &v27);
      v10 = v30;
      v11 = sub_18030A2A8(v30);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 80LL))(v11);
      sub_180347738(a1, v10);
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 232) + 288LL))(
        *(_QWORD *)(a1 + 232),
        a1 + 496,
        v12);
      sub_1801E312C(a1 + 496);
      v29 = 0LL;
      if ( sub_18004C550((_WORD **)(a1 + 416)) && (int)sub_180341794((_QWORD *)(a1 + 24), &v29) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 248LL))(
          v29,
          *(_QWORD *)(a1 + 368),
          *(_QWORD *)(a1 + 416));
        sub_1800C57DC(a1 + 416);
      }
      v13 = sub_180309F88(v10);
      if ( v13 && sub_1802CC338() )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, v14);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 232LL))(*(_QWORD *)(a1 + 232), v7);
      sub_180344758(a1, v7);
      sub_1803477B4(a1, v10, 0LL);
      v15 = sub_18057D958(v10, qword_180761C68);
      if ( v15 )
        sub_18032FC44(v15);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 96LL))(
        *(_QWORD *)(a1 + 24),
        *(unsigned int *)(a1 + 336),
        0LL,
        0LL);
      sub_180348478(a1, v10);
      sub_180347F68(a1, v7, v10, v28);
      sub_180346DA0(a1, v10);
      sub_180008184(&v29);
    }
    *(_DWORD *)(a1 + 612) = 0;
    *(_BYTE *)(a1 + 447) = 0;
  }
  return (unsigned int)v4;
}
