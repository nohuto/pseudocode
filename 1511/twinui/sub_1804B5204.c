/*
 * XREFs of sub_1804B5204 @ 0x1804B5204
 * Callers:
 *     sub_1804B1B1C @ 0x1804B1B1C (sub_1804B1B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B48A4 @ 0x1804B48A4 (sub_1804B48A4.c)
 *     sub_1804B58DC @ 0x1804B58DC (sub_1804B58DC.c)
 *     sub_1804B5AC0 @ 0x1804B5AC0 (sub_1804B5AC0.c)
 *     sub_1804B6768 @ 0x1804B6768 (sub_1804B6768.c)
 *     sub_1804B6B84 @ 0x1804B6B84 (sub_1804B6B84.c)
 */

__int64 __fastcall sub_1804B5204(__int64 a1, _QWORD *a2, unsigned int *a3, _QWORD *a4)
{
  unsigned int *v6; // rdi
  _QWORD *v7; // r14
  int v8; // ebx
  _QWORD *v9; // rsi
  bool v10; // zf
  unsigned int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rcx
  const wchar_t **v16; // r14
  __int64 v17; // rdi
  void *v18; // rcx
  _QWORD *v20; // [rsp+50h] [rbp-39h] BYREF
  __int64 v21; // [rsp+58h] [rbp-31h] BYREF
  __int64 v22; // [rsp+60h] [rbp-29h] BYREF
  int v23; // [rsp+68h] [rbp-21h]
  int v24; // [rsp+6Ch] [rbp-1Dh]
  __int64 v25; // [rsp+70h] [rbp-19h] BYREF
  __int64 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]
  _QWORD Parameter[11]; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v29; // [rsp+F0h] [rbp+67h] BYREF
  _QWORD *v30; // [rsp+F8h] [rbp+6Fh]
  unsigned int *v31; // [rsp+100h] [rbp+77h]
  LPVOID pv; // [rsp+108h] [rbp+7Fh] BYREF

  v31 = a3;
  v30 = a2;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  v8 = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *(_DWORD *)(a1 + 16) == 1;
  v11 = 0;
  v12 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( !v10 )
    goto LABEL_21;
  sub_1804B48A4(Parameter);
  v13 = *(_QWORD *)(a1 + 24);
  v21 = 0LL;
  v8 = TWINAPI_11(v13, &unk_18061F0E0, &unk_1806252D0, &v21);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v29 = 0;
    v14 = v21;
    sub_1800C57DC((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *, __int64 *))(*(_QWORD *)v14 + 56LL))(
           v14,
           &pv,
           &v29,
           &v25);
    sub_18013F888((__int64)Parameter);
    if ( v8 >= 0 )
    {
      v22 = 0LL;
      v23 = 0;
      v24 = 0;
      v8 = sub_1804B6768(&v22, v29);
      if ( v8 >= 0 )
      {
        v20 = 0LL;
        if ( is_mul_ok(v29, 8uLL) )
        {
          v8 = sub_18004A584(v29, 1, 8LL * v29, (void **)&v20);
          if ( v8 >= 0 && (v16 = (const wchar_t **)pv, v17 = 0LL, v29) )
          {
            v9 = v20;
            do
            {
              if ( (qword_18075F640 & 8) != 0 )
                sub_18013C814(v15, &stru_18065B360, v16[5 * v17], v16[5 * v17 + 2]);
              if ( (int)sub_1804B6B84(
                          a1,
                          (unsigned int)&v22,
                          v17,
                          (unsigned int)v16[5 * v17],
                          (__int64)v16[5 * v17 + 1],
                          (__int64)v16[5 * v17 + 2],
                          v16[5 * v17 + 3],
                          HIDWORD(v16[5 * v17 + 3]),
                          (__int64)&v20) >= 0 )
              {
                v15 = v11++;
                v9[v15] = v20;
              }
              v17 = (unsigned int)(v17 + 1);
            }
            while ( (unsigned int)v17 < v29 );
          }
          else
          {
            v9 = v20;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      sub_1804B5AC0(&v22);
      v7 = v30;
    }
    sub_1804B58DC(pv, v29);
    v18 = pv;
    pv = 0LL;
    CoTaskMemFree(v18);
    v6 = v31;
  }
  sub_180008184(&v21);
  sub_18013F888((__int64)Parameter);
  if ( v8 >= 0 )
  {
    v12 = v25;
LABEL_21:
    *v7 = v9;
    *v6 = v11;
    *a4 = v12;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
  }
  sub_1800C57DC((__int64)&v25);
  return (unsigned int)v8;
}
