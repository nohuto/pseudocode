/*
 * XREFs of sub_18025A440 @ 0x18025A440
 * Callers:
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_18025A440(
        __int64 a1,
        char a2,
        char a3,
        unsigned __int64 *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _QWORD *a8)
{
  _BYTE *v8; // r14
  _BYTE *v10; // r15
  _BYTE *v11; // r12
  _QWORD *v13; // r13
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  bool v18; // cf
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  bool v21; // cc
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  char v29; // r8
  int v30; // edi

  v8 = a5;
  v10 = a6;
  v11 = a7;
  v13 = a8;
  *a5 = 0;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 16), (RTL_SRWLOCK **)&a5);
  v16 = *(_QWORD *)(a1 + 48);
  *a4 = v16;
  if ( !a2 || (v17 = v16, *(_QWORD *)(a1 + 56) >= v16) )
    v17 = *(_QWORD *)(a1 + 56);
  a4[1] = v17;
  if ( !a2 || (v18 = *(_QWORD *)(a1 + 64) < v17, v19 = v16, !v18) )
    v19 = *(_QWORD *)(a1 + 64);
  a4[2] = v19;
  if ( !a2 || (v20 = v16, *(_QWORD *)(a1 + 72) >= v19) )
    v20 = *(_QWORD *)(a1 + 72);
  v21 = *(_QWORD *)(a1 + 80) <= v20;
  v22 = v20;
  a4[3] = v20;
  if ( !v21 )
    v22 = *(_QWORD *)(a1 + 80);
  v21 = *(_QWORD *)(a1 + 104) <= v16;
  a4[4] = v22;
  v23 = v16;
  if ( !v21 )
    v23 = *(_QWORD *)(a1 + 104);
  a4[6] = v23;
  if ( !a2 || (v24 = v16, *(_QWORD *)(a1 + 112) >= v20) )
    v24 = *(_QWORD *)(a1 + 112);
  v21 = *(_QWORD *)(a1 + 120) <= v24;
  v25 = v24;
  a4[7] = v24;
  if ( !v21 )
    v25 = *(_QWORD *)(a1 + 120);
  a4[8] = v25;
  if ( !a2 || (v26 = v16, *(_QWORD *)(a1 + 128) >= v16) )
    v26 = *(_QWORD *)(a1 + 128);
  v27 = *(_QWORD *)(a1 + 136);
  a4[12] = v26;
  if ( v27 > v26 )
    v26 = v27;
  v28 = *(_QWORD *)(a1 + 144);
  a4[11] = v26;
  if ( v28 < v24 )
  {
    if ( a2 || (v28 = v26, !*(_BYTE *)(a1 + 163)) )
      v28 = v16;
  }
  v29 = *(_BYTE *)(a1 + 164);
  a4[9] = v28;
  a4[10] = v16;
  if ( v29 || *(_BYTE *)(a1 + 165) )
  {
    if ( a3 )
    {
      a4[10] = v26;
    }
    else
    {
      if ( *(_QWORD *)(a1 + 152) > v16 )
        v16 = *(_QWORD *)(a1 + 152);
      a4[10] = v16;
    }
  }
  a4[5] = *(_QWORD *)(a1 + 96);
  *v8 = *(_BYTE *)(a1 + 160);
  *v11 = *(_BYTE *)(a1 + 165);
  *v10 = v29;
  v30 = sub_1800C5F30((__int64 *)(a1 + 168), v13);
  if ( v30 >= 0 )
    *(_BYTE *)(a1 + 161) = 1;
  sub_180133920((RTL_SRWLOCK **)&a5);
  return (unsigned int)v30;
}
