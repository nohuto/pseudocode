/*
 * XREFs of sub_1805B6F10 @ 0x1805B6F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B4100 @ 0x1805B4100 (sub_1805B4100.c)
 *     sub_1805B4DA0 @ 0x1805B4DA0 (sub_1805B4DA0.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BB940 @ 0x1805BB940 (sub_1805BB940.c)
 *     sub_1805BB9AC @ 0x1805BB9AC (sub_1805BB9AC.c)
 */

__int64 __fastcall sub_1805B6F10(__int64 a1, unsigned __int64 a2, unsigned int *a3)
{
  __int64 v5; // r13
  unsigned __int64 v6; // r12
  int v7; // r14d
  unsigned __int64 v8; // r13
  bool v9; // al
  __int64 v10; // rdx
  int v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h]
  unsigned __int64 v14; // [rsp+30h] [rbp-30h]
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  int v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+44h] [rbp-1Ch]
  int v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+4Ch] [rbp-14h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  char v22; // [rsp+58h] [rbp-8h]
  char v23; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v24; // [rsp+A8h] [rbp+48h]

  v24 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 64) + 64LL))(
    *(_QWORD *)(a1 + 64),
    1LL,
    4LL,
    &v23);
  v13 = 0LL;
  v5 = a1 - 16;
  v14 = 0LL;
  v15 = 0;
  v19 = 0;
  v21 = 0LL;
  v12 = -1;
  v17 = -1;
  v18 = -1;
  v16 = 1;
  v20 = 1;
  v22 = 0;
  v6 = 0LL;
  v7 = sub_1805BB9AC(a1 - 16, &v12, 0LL);
  if ( v7 >= 0 )
  {
    v8 = v24;
    while ( v6 < v8 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 376LL))(
             *(_QWORD *)(a1 + 48),
             *a3,
             0LL,
             0LL) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 536LL))(*(_QWORD *)(a1 + 128), *a3);
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 128) + 528LL))(*(_QWORD *)(a1 + 128), a3);
      v9 = v13 != *((_QWORD *)a3 + 1) || v14 < *((_QWORD *)a3 + 2);
      v22 &= v9;
      ++v6;
      a3 += 14;
    }
    v5 = a1 - 16;
  }
  if ( v7 >= 0 )
  {
    v7 = sub_1805BAD80(v5, 0LL);
    if ( v7 >= 0 )
    {
      v7 = sub_1805BB940(v5, &v12);
      if ( v7 >= 0 && (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 304LL))(*(_QWORD *)(a1 + 128)) < 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 400LL))(*(_QWORD *)(a1 + 64), 0LL);
    }
  }
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64), &v23);
  if ( !*(_BYTE *)(a1 + 424) && sub_1805B4DA0(a1 - 8) )
  {
    LOBYTE(v10) = v24 != 0;
    sub_1805BABC4(v5, v10);
  }
  if ( *(_BYTE *)(a1 + 320) || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
  {
    *(_BYTE *)(a1 + 320) = 0;
    sub_1805B4100(a1 - 8, 1);
  }
  return (unsigned int)v7;
}
