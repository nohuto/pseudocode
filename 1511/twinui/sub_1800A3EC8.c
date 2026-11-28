/*
 * XREFs of sub_1800A3EC8 @ 0x1800A3EC8
 * Callers:
 *     sub_1800A2F80 @ 0x1800A2F80 (sub_1800A2F80.c)
 *     sub_1800C6D30 @ 0x1800C6D30 (sub_1800C6D30.c)
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 *     sub_18021E420 @ 0x18021E420 (sub_18021E420.c)
 *     sub_18028D6E0 @ 0x18028D6E0 (sub_18028D6E0.c)
 *     sub_1803C3AC0 @ 0x1803C3AC0 (sub_1803C3AC0.c)
 * Callees:
 *     sub_18012F244 @ 0x18012F244 (sub_18012F244.c)
 *     sub_180134D54 @ 0x180134D54 (sub_180134D54.c)
 *     sub_180137800 @ 0x180137800 (sub_180137800.c)
 *     sub_180138790 @ 0x180138790 (sub_180138790.c)
 */

__int64 __fastcall sub_1800A3EC8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 v32; // rbp
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // r8
  volatile signed __int32 **v37; // rsi
  __int64 v38; // rbp
  _DWORD *v39; // rax
  __int64 v40; // r10
  __int64 v41; // r11
  unsigned __int64 v42; // rbp
  volatile signed __int32 *v43; // rax
  volatile signed __int32 *v44; // r14
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx

  v5 = -1LL;
  v6 = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  v7 = 2LL;
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  v8 = *(_QWORD *)(a2 + 16);
  if ( v8 )
  {
    v56 = -1LL;
    do
      ++v56;
    while ( *(_WORD *)(v8 + 2 * v56) );
  }
  v9 = *(_QWORD *)(a2 + 112);
  if ( v9 )
  {
    v57 = -1LL;
    do
      ++v57;
    while ( *(_WORD *)(v9 + 2 * v57) );
  }
  v10 = *(_QWORD *)(a2 + 88);
  if ( v10 )
  {
    do
      ++v5;
    while ( *(_WORD *)(v10 + 2 * v5) );
    v7 = 2 * v5 + 2;
  }
  v11 = sub_180138790(*(_QWORD *)(a2 + 104), v9, a3, v7);
  v14 = sub_180138790(*(_QWORD *)(a2 + 80), v12, v11, v13);
  v18 = sub_180138790(*(_QWORD *)(a2 + 64), v16, v14 + v15, v17);
  v22 = sub_180138790(*(_QWORD *)(a2 + 48), v20, v18 + v19, v21);
  v26 = sub_180138790(*(_QWORD *)(a2 + 40), v24, v22 + v23, v25);
  v30 = sub_180138790(*(_QWORD *)(a2 + 32), v28, v26 + v27, v29);
  v32 = v31 + v30;
  v35 = sub_180138790(*(_QWORD *)(a2 + 120), v33, v34, v31);
  v37 = (volatile signed __int32 **)(a1 + 144);
  v38 = v35 + v36 + v32;
  v39 = *(_DWORD **)(a1 + 144);
  v42 = v41 + v40 + v38;
  if ( !v39 || *v39 != 1 || *(_QWORD *)(a1 + 152) < v42 )
  {
    sub_180137800(a1 + 144);
    if ( v42 )
    {
      v43 = (volatile signed __int32 *)malloc(v42 + 4);
      v44 = v43;
      if ( v43 )
      {
        *v43 = 0;
        sub_180137800(a1 + 144);
        *v37 = v44;
        *(_QWORD *)(a1 + 152) = v42;
        _InterlockedIncrement(v44);
      }
    }
    else
    {
      sub_180137800(a1 + 144);
    }
  }
  if ( *v37 )
  {
    v45 = (__int64)(*v37 + 1);
    if ( *v37 != (volatile signed __int32 *)-4LL )
      v6 = *(_QWORD *)(a1 + 152) + v45;
  }
  else
  {
    v45 = 0LL;
  }
  v46 = sub_180134D54(v45, v6, *(_QWORD *)(a2 + 16), a1 + 16);
  v47 = sub_18012F244(v46, v6, *(_QWORD *)(a2 + 32), a1 + 32);
  v48 = sub_18012F244(v47, v6, *(_QWORD *)(a2 + 40), a1 + 40);
  v49 = sub_18012F244(v48, v6, *(_QWORD *)(a2 + 48), a1 + 48);
  v50 = sub_18012F244(v49, v6, *(_QWORD *)(a2 + 64), a1 + 64);
  v51 = sub_18012F244(v50, v6, *(_QWORD *)(a2 + 120), a1 + 120);
  v52 = sub_18012F244(v51, v6, *(_QWORD *)(a2 + 104), a1 + 104);
  v53 = sub_180134D54(v52, v6, *(_QWORD *)(a2 + 112), a1 + 112);
  v54 = sub_18012F244(v53, v6, *(_QWORD *)(a2 + 80), a1 + 80);
  return sub_180134D54(v54, v6, *(_QWORD *)(a2 + 88), a1 + 88);
}
