/*
 * XREFs of sub_18038E234 @ 0x18038E234
 * Callers:
 *     sub_18038DFF0 @ 0x18038DFF0 (sub_18038DFF0.c)
 *     sub_18038E040 @ 0x18038E040 (sub_18038E040.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1801F0F10 @ 0x1801F0F10 (sub_1801F0F10.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_18038E6B4 @ 0x18038E6B4 (sub_18038E6B4.c)
 *     sub_18038F894 @ 0x18038F894 (sub_18038F894.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805884EC @ 0x1805884EC (sub_1805884EC.c)
 *     sub_18058AB3C @ 0x18058AB3C (sub_18058AB3C.c)
 *     sub_18058AF9C @ 0x18058AF9C (sub_18058AF9C.c)
 */

__int64 __fastcall sub_18038E234(__int64 a1, int a2, int a3, int a4, const wchar_t *a5, unsigned int a6, int a7)
{
  const wchar_t *v7; // r12
  unsigned __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  void *v13; // r14
  int v14; // eax
  unsigned int v15; // r12d
  int v16; // ecx
  __int64 v17; // r13
  int v18; // eax
  _QWORD *v19; // rax
  int v20; // ecx
  __int64 v22; // [rsp+28h] [rbp-51h]
  int v23; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v24; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v25; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-1h]
  __int64 v29; // [rsp+80h] [rbp+7h]
  __int64 v30; // [rsp+88h] [rbp+Fh]

  v7 = a5;
  v24 = 2;
  v23 = 2;
  v9 = 0LL;
  v10 = sub_18038F894(a2, (unsigned int)&v23, a3, a4, (__int64)&v24, (__int64)a5, 1, (__int64)&v25, (__int64)&pv);
  if ( v10 < 0 )
    return (unsigned int)v10;
  v23 = a7;
  v11 = 0LL;
  v12 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( v25 <= 0 )
    goto LABEL_46;
  if ( v25 > 2 )
  {
    if ( v25 == 3 )
    {
      v13 = pv;
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
        sub_1801F0F10(*((_QWORD *)RequestContext + 2), 0xAu, (__int64)&stru_1806BD930, (const wchar_t *)pv, a5);
      v18 = sub_18051ECDC(&v27, 1LL);
      v11 = v27;
      v10 = v18;
      v12 = v28;
      if ( v18 >= 0 )
      {
        v12 = v28 + 1;
        v28 = v12;
        v19 = (_QWORD *)(v27 - 8 + 8 * v12);
        if ( v19 )
          *v19 = v13;
      }
      if ( v10 < 0 )
        goto LABEL_50;
      if ( v23 == -1 && (sub_18058AF9C(v13) & 2) != 0 )
        v10 = sub_1805884EC(v20, 2, 0, (_DWORD)v13, (__int64)&v23);
      v13 = 0LL;
      goto LABEL_17;
    }
    if ( v25 == 4 )
    {
      v13 = pv;
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
        sub_1801F0F10(*((_QWORD *)RequestContext + 2), 0xBu, (__int64)&stru_1806BD930, (const wchar_t *)pv, a5);
      v14 = sub_18058AB3C(a1, v13, &v27);
      v12 = v28;
      v10 = v14;
      v11 = v27;
      if ( v14 < 0 )
        goto LABEL_50;
      v15 = 0;
      do
      {
        if ( v23 != -1 || v15 >= v12 )
          break;
        if ( (sub_18058AF9C(*(_QWORD *)(v11 + 8LL * v15)) & 2) != 0 )
          v10 = sub_1805884EC(v16, 2, 0, *(_QWORD *)(v11 + 8LL * v15), (__int64)&v23);
        ++v15;
      }
      while ( v10 >= 0 );
      v7 = a5;
LABEL_17:
      if ( v10 >= 0 )
      {
        v24 = 0;
        if ( v12 )
        {
          v17 = 0LL;
          do
          {
            if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
              sub_1801F0E00(
                *((_QWORD *)RequestContext + 2),
                0xCu,
                (__int64)&stru_1806BD930,
                *(const wchar_t **)(v11 + 8 * v17));
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 32LL))(
              a1,
              1LL,
              0LL,
              *(_QWORD *)(v11 + 8 * v17),
              -1,
              1);
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 32LL))(
              a1,
              2LL,
              0LL,
              *(_QWORD *)(v11 + 8 * v17),
              -1,
              1);
            v17 = ++v24;
          }
          while ( v24 < v12 );
          v7 = a5;
          v9 = 0LL;
        }
        v25 = sub_18058AF9C(v7);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                a1,
                a6,
                0LL,
                v7,
                v23,
                0);
        if ( v10 < 0 )
          goto LABEL_48;
        if ( (a6 == 1 || a6 == 16) && (v25 & 2) == 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const wchar_t *, int, _DWORD))(*(_QWORD *)a1 + 32LL))(
                  a1,
                  2LL,
                  0LL,
                  v7,
                  -1,
                  0);
        if ( v10 < 0 )
        {
LABEL_48:
          if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
            sub_18038E6B4(*((_QWORD *)RequestContext + 2), 14, (unsigned int)&stru_1806BD930, (_DWORD)v7, v23, v10);
        }
        else if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
        {
          LODWORD(v22) = v23;
          sub_180229D34(*((_QWORD *)RequestContext + 2), 0xDu, &stru_1806BD930, v7, v22);
        }
        goto LABEL_54;
      }
LABEL_50:
      if ( v10 != -2147023673 && RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xFu, (__int64)&stru_1806BD930, v10);
      goto LABEL_54;
    }
LABEL_46:
    v13 = pv;
    v10 = -2147418113;
    goto LABEL_17;
  }
  v13 = pv;
  v10 = -2147023673;
LABEL_54:
  CoTaskMemFree(v13);
  if ( v12 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v11 + 8 * v9++));
    while ( v9 < v12 );
  }
  sub_1801E312C((__int64)&v27);
  sub_1801E312C((__int64)&v27);
  return (unsigned int)v10;
}
