/*
 * XREFs of sub_18037DEE0 @ 0x18037DEE0
 * Callers:
 *     sub_180379C20 @ 0x180379C20 (sub_180379C20.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_180379974 @ 0x180379974 (sub_180379974.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037CD44 @ 0x18037CD44 (sub_18037CD44.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180387B60 @ 0x180387B60 (sub_180387B60.c)
 *     sub_180387EA0 @ 0x180387EA0 (sub_180387EA0.c)
 *     sub_1803986E4 @ 0x1803986E4 (sub_1803986E4.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_18037DEE0(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 *v4; // rsi
  __int64 v5; // rbx
  char *v6; // r12
  __int64 v7; // r15
  int v8; // r14d
  bool v9; // zf
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // esi
  int v14; // r9d
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v17; // rcx
  BOOL v18; // r14d
  int v19; // eax
  int v20; // eax
  char *v21; // rcx
  __int128 v22; // xmm1
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  char *v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[5]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v34[6]; // [rsp+C0h] [rbp-40h] BYREF
  char v35[24]; // [rsp+F0h] [rbp-10h] BYREF
  int v36; // [rsp+108h] [rbp+8h]
  int v37; // [rsp+10Ch] [rbp+Ch]
  int v38; // [rsp+110h] [rbp+10h]
  int v39; // [rsp+114h] [rbp+14h]
  __int64 *v40; // [rsp+1C0h] [rbp+C0h] BYREF
  char v41; // [rsp+1C8h] [rbp+C8h]
  __int64 *v42; // [rsp+1D0h] [rbp+D0h]
  int v43; // [rsp+1D8h] [rbp+D8h] BYREF

  v42 = a3;
  v40 = *(__int64 **)(a1 + 56);
  v4 = a3;
  v5 = a2;
  sub_180007414(&v40);
  sub_180379600(&v25, &v40);
  sub_180387B60(
    (unsigned int)v34,
    *(_QWORD *)(a1 + 56),
    *(_QWORD *)(a1 + 72),
    *(_QWORD *)(a1 + 64),
    *(_DWORD *)(a1 + 36),
    *(_DWORD *)(a1 + 108),
    *(_BYTE *)(a1 + 112));
  v6 = 0LL;
  v7 = 0LL;
  v30 = 0LL;
  v8 = 0;
  v31 = 0LL;
  v9 = *(_DWORD *)(a1 + 104) == 2;
  v28 = 0LL;
  v29 = 0LL;
  if ( !v9 || (v41 = 1, !*(_DWORD *)(a1 + 108)) )
    v41 = 0;
  v10 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  v33[0] = 0LL;
  if ( (_DWORD)v5 )
  {
    v27 = v5;
    do
    {
      v24 = 0LL;
      sub_180008184(&v24);
      v8 = sub_18037FFF0(*(_QWORD *)(a1 + 72), *v4, &v24);
      if ( v8 >= 0 )
      {
        v11 = v24;
        v12 = *v4;
        LODWORD(v40) = 0;
        v8 = sub_18037CD44(a1, v12, v24, 2, &v40);
        if ( v8 >= 0 && ((unsigned __int8)v40 & 2) != 0 )
        {
          if ( v41 )
          {
            memset(&v33[1], 0, 0x20uLL);
            if ( !(_DWORD)v10 )
            {
              v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 696LL))(v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 672LL))(v11);
              LOBYTE(v14) = 1;
              sub_1803986E4(2, v13, *(_DWORD *)(a1 + 108), v14, 1, (__int64)&v26);
              v10 = v26;
            }
            v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 144LL))(v11, &v43);
            if ( v8 < 0 )
            {
              v4 = v42;
            }
            else
            {
              v17 = &v32;
              if ( v43 != 2 )
                v17 = v33;
              v40 = v17;
              if ( !*(_DWORD *)v17 )
              {
                v18 = v43 != 1;
                v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 696LL))(v11);
                sub_180398778(v18 + 4, 0, v19, 0, 0, 0, (__int64)v35);
                v17 = v40;
                *(_DWORD *)v40 = v38 - v36;
                *((_DWORD *)v17 + 1) = v39 - v37;
              }
              v4 = v42;
              v8 = 0;
              v33[2] = 0LL;
              v33[3] = v10;
              v33[1] = *v42;
              v33[4] = *v17;
              if ( v7 != v31 || (v20 = sub_1803FF020(&v28, v7 + 1, v15, v16), v7 = v29, v8 = v20, v6 = v28, v20 >= 0) )
              {
                v29 = ++v7;
                v21 = &v6[32 * v7 - 32];
                if ( v21 )
                {
                  v22 = *(_OWORD *)&v33[3];
                  *(_OWORD *)v21 = *(_OWORD *)&v33[1];
                  *((_OWORD *)v21 + 1) = v22;
                }
              }
              if ( v8 >= 0 )
              {
LABEL_29:
                if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 520LL))(v11) )
                  v8 = sub_180387EA0(v34, v11);
                v4 = v42;
                goto LABEL_32;
              }
            }
          }
          sub_1803799EC(&v25, v11);
        }
        else
        {
          if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 504LL))(v11) )
            v8 = sub_180387EA0(v34, v11);
          v4 = v42;
        }
        if ( v8 >= 0 )
          goto LABEL_29;
      }
LABEL_32:
      sub_180008184(&v24);
      ++v4;
      v9 = v27-- == 1;
      v42 = v4;
    }
    while ( !v9 );
  }
  if ( v41 && (_DWORD)v7 )
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(
           *(_QWORD *)(a1 + 64),
           (unsigned int)v7,
           v6,
           a1);
  if ( v6 )
    CoTaskMemFree(v6);
  sub_180379974(v34);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  return (unsigned int)v8;
}
