/*
 * XREFs of sub_180540CA0 @ 0x180540CA0
 * Callers:
 *     sub_180540410 @ 0x180540410 (sub_180540410.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180540B1C @ 0x180540B1C (sub_180540B1C.c)
 *     sub_18054158C @ 0x18054158C (sub_18054158C.c)
 *     sub_180541698 @ 0x180541698 (sub_180541698.c)
 *     sub_180541A38 @ 0x180541A38 (sub_180541A38.c)
 *     sub_180541A8C @ 0x180541A8C (sub_180541A8C.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 */

void __fastcall sub_180540CA0(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned __int64 v3; // r12
  unsigned int *v4; // rbx
  char v6; // r13
  bool v7; // r15
  int v8; // r15d
  unsigned __int64 v9; // rdi
  int v10; // r12d
  bool v11; // r15
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // esi
  bool v20; // al
  const wchar_t *v21; // r9
  int v22; // [rsp+30h] [rbp-28h]
  wchar_t *v23; // [rsp+38h] [rbp-20h] BYREF
  __int64 v24; // [rsp+40h] [rbp-18h]
  __int64 v25; // [rsp+48h] [rbp-10h]
  int v26; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+50h]
  int v28; // [rsp+B0h] [rbp+58h]
  int v29; // [rsp+B8h] [rbp+60h] BYREF

  v28 = a3;
  v3 = (unsigned int)a3;
  v4 = a2;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x15u, (__int64)&stru_1806D6008, (unsigned int)a3 >> 4);
  }
  v6 = 0;
  v7 = 0;
  if ( !v4 || (unsigned int)v3 < 0x10 )
    goto LABEL_60;
  v8 = 0;
  v26 = 0;
  v9 = v3 >> 4;
  v27 = 0;
  *(_BYTE *)(a1 + 100) = 0;
  if ( !(v3 >> 4) )
    goto LABEL_43;
  v10 = v26;
  do
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      sub_180541A38(*((_QWORD *)RequestContext + 2), a2, a3, v4[2], *v4);
    }
    v11 = v4[2] == 1;
    if ( v6 || v4[2] == 1 )
      v6 = 1;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    sub_1800C57DC((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v13 = sub_180540B1C(v4, v12, &v23, &v29);
    if ( v13 < 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 2u )
      {
        sub_180541A8C(*((_QWORD *)RequestContext + 2), v14, v15, *v4, v13);
      }
LABEL_37:
      v8 = ++v27;
      goto LABEL_39;
    }
    v16 = sub_180541698(a1, v4, v23, &v26);
    v17 = v29;
    v22 = v16;
    if ( v16 >= 0 )
    {
      if ( (_BYTE)v26 )
      {
        if ( v29 == 1 )
          goto LABEL_33;
        if ( v4[2] == 1 )
          ++v27;
      }
    }
    else if ( RequestContext != &RequestContext
           && (*((_BYTE *)RequestContext + 28) & 1) != 0
           && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x18u, (__int64)&stru_1806D6008, v16);
      v16 = v22;
    }
    if ( v17 != 1 && v4[2] != 1 )
      ++v10;
LABEL_33:
    if ( v11 && v17 == 2 )
      *(_BYTE *)(a1 + 100) = 1;
    if ( v16 < 0 )
      goto LABEL_37;
    v8 = v27;
LABEL_39:
    v4 += 4;
    sub_1800C57DC((__int64)&v23);
    --v9;
  }
  while ( v9 );
  v26 = v10;
  LODWORD(v3) = v28;
  if ( v6 )
  {
    if ( !*(_DWORD *)(a1 + 144) )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 152) + 24LL))(
        *(_QWORD *)(a1 + 152),
        a1,
        a1 + 144);
    goto LABEL_45;
  }
LABEL_43:
  v18 = *(_DWORD *)(a1 + 144);
  if ( v18 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 32LL))(*(_QWORD *)(a1 + 152), v18);
    *(_DWORD *)(a1 + 144) = 0;
  }
LABEL_45:
  v7 = v8 || v26 == (unsigned int)v3 >> 4 && *(_BYTE *)(a1 + 97);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_180541C50(*((_QWORD *)RequestContext + 2), 25LL, &stru_1806D6008, v27, v26);
  }
  if ( *(_BYTE *)(a1 + 100) )
  {
    if ( !*(_DWORD *)(a1 + 168) )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 176) + 32LL))(
        *(_QWORD *)(a1 + 176),
        1LL,
        a1 + 16,
        a1 + 168);
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 168);
    if ( v19 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 40LL))(*(_QWORD *)(a1 + 176), v19);
      *(_DWORD *)(a1 + 168) = 0;
    }
  }
LABEL_60:
  *(_BYTE *)(a1 + 97) = v6;
  if ( v7 )
  {
    v20 = *(_BYTE *)(a1 + 98) && !v6;
    *(_BYTE *)(a1 + 99) = v20;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      v21 = L"on";
      if ( !v6 )
        v21 = L"off";
      sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x1Au, (__int64)&stru_1806D6008, v21);
    }
    sub_18054158C(a1);
  }
}
