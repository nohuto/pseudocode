/*
 * XREFs of sub_180392F04 @ 0x180392F04
 * Callers:
 *     sub_1803917B0 @ 0x1803917B0 (sub_1803917B0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18036380C @ 0x18036380C (sub_18036380C.c)
 *     sub_180394050 @ 0x180394050 (sub_180394050.c)
 *     sub_180394108 @ 0x180394108 (sub_180394108.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_180392F04(__int64 a1, unsigned int a2, WPARAM a3)
{
  HWND v3; // rcx
  __int128 *v4; // r13
  unsigned __int64 v5; // rdi
  int v6; // ebx
  unsigned __int64 v7; // r12
  __int128 v8; // xmm0
  __int64 v9; // rsi
  __int64 v10; // r15
  __int128 v11; // xmm1
  wchar_t *v12; // r14
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  int *v16; // r12
  int v17; // r13d
  int v18; // eax
  _DWORD *v19; // rax
  int v20; // eax
  wchar_t *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  wchar_t *v26; // [rsp+30h] [rbp-69h] BYREF
  __int64 v27; // [rsp+38h] [rbp-61h]
  __int64 v28; // [rsp+40h] [rbp-59h]
  __int64 v29; // [rsp+48h] [rbp-51h]
  __int64 v30; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+58h] [rbp-41h]
  __int64 v32; // [rsp+60h] [rbp-39h]
  __int64 v33; // [rsp+68h] [rbp-31h]
  const wchar_t *v34; // [rsp+70h] [rbp-29h] BYREF
  __int64 v35; // [rsp+78h] [rbp-21h]
  __int64 v36; // [rsp+80h] [rbp-19h]
  unsigned __int64 v37; // [rsp+88h] [rbp-11h]
  __int128 v38; // [rsp+90h] [rbp-9h]
  __int128 v39; // [rsp+A0h] [rbp+7h]
  __int64 v40; // [rsp+100h] [rbp+67h]
  unsigned __int32 v41; // [rsp+108h] [rbp+6Fh]
  WPARAM v42; // [rsp+110h] [rbp+77h]
  __int64 v43; // [rsp+118h] [rbp+7Fh]

  v42 = a3;
  v3 = *(HWND *)(a1 + 16);
  v4 = (__int128 *)a3;
  v5 = a2;
  v37 = a2;
  if ( PostMessageW(v3, 0x403u, a3, a2) )
    v41 = 0;
  else
    v41 = sub_1800B1F90();
  if ( dword_180759FE4
    && (unsigned __int8)(byte_180759FE8 - 1) > 2u
    && qword_180759FD0 < 0
    && (qword_180759FD8 & 0x8000000000000000uLL) == qword_180759FD8 )
  {
    v6 = 0;
    v7 = 0LL;
    v43 = 0LL;
    do
    {
      if ( v7 >= v5 )
        break;
      v8 = *v4;
      v9 = 0LL;
      v10 = 0LL;
      v11 = v4[1];
      v32 = 0LL;
      v12 = 0LL;
      v33 = 0LL;
      v13 = 0LL;
      v28 = 0LL;
      v14 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v40 = 0LL;
      v38 = v8;
      v39 = v11;
      v15 = (unsigned int)v39;
      v16 = (int *)*((_QWORD *)&v39 + 1);
      do
      {
        if ( v14 >= v15 )
          break;
        v17 = *v16;
        v6 = 0;
        if ( v9 == v33 )
        {
          v18 = sub_1805C9B7C(&v30, v9 + 1);
          v9 = v31;
          v6 = v18;
          v10 = v30;
          if ( v18 < 0 )
            continue;
        }
        v31 = ++v9;
        v19 = (_DWORD *)(v10 + 4 * (v9 - 1));
        if ( v19 )
          *v19 = v17;
        if ( v6 >= 0 )
        {
          v6 = 0;
          if ( v13 != v29 || (v20 = sub_18051ECDC(&v26, v13 + 1), v13 = v27, v6 = v20, v12 = v26, v20 >= 0) )
          {
            v27 = ++v13;
            v21 = &v12[4 * v13 - 4];
            if ( v21 )
              *(_QWORD *)v21 = *((_QWORD *)v16 + 1);
          }
        }
        v16 += 4;
        v15 = (unsigned int)v39;
        v14 = ++v40;
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        sub_1800C57DC((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        v6 = sub_180394108(v22, (unsigned int)v9, v10, &v26);
        if ( v6 >= 0 )
        {
          v34 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          sub_1800C57DC((__int64)&v34);
          v35 = -1LL;
          v36 = -1LL;
          v6 = sub_180394050(v23, (unsigned int)v13, v12, &v34);
          if ( v6 >= 0 && (qword_18075F640 & 8) != 0 )
            sub_18036380C(v24, &stru_18065BEB0, (const wchar_t *)v38, SDWORD2(v38), v26, v34);
          sub_1800C57DC((__int64)&v34);
        }
        sub_1800C57DC((__int64)&v26);
      }
      if ( v12 )
        CoTaskMemFree(v12);
      sub_1801E312C((__int64)&v30);
      v5 = v37;
      v7 = v43 + 1;
      v4 = (__int128 *)(v42 + 32);
      ++v43;
      v42 += 32LL;
    }
    while ( v6 >= 0 );
  }
  return v41;
}
