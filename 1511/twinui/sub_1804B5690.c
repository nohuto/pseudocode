/*
 * XREFs of sub_1804B5690 @ 0x1804B5690
 * Callers:
 *     sub_1804B1B1C @ 0x1804B1B1C (sub_1804B1B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B48A4 @ 0x1804B48A4 (sub_1804B48A4.c)
 *     sub_1804B58DC @ 0x1804B58DC (sub_1804B58DC.c)
 *     sub_1804B5AC0 @ 0x1804B5AC0 (sub_1804B5AC0.c)
 *     sub_1804B6768 @ 0x1804B6768 (sub_1804B6768.c)
 *     sub_1804B6D50 @ 0x1804B6D50 (sub_1804B6D50.c)
 */

__int64 __fastcall sub_1804B5690(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  _QWORD *v4; // rdi
  int v6; // ebx
  _QWORD *v7; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t **v11; // r15
  __int64 v12; // rdi
  void *v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD Parameter[4]; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+C0h] [rbp+48h] BYREF
  _QWORD *v19; // [rsp+C8h] [rbp+50h]
  LPVOID pv; // [rsp+D0h] [rbp+58h] BYREF
  _QWORD *v21; // [rsp+D8h] [rbp+60h] BYREF

  v19 = a2;
  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( *(_DWORD *)(a1 + 16) != 1 )
    goto LABEL_20;
  sub_1804B48A4(Parameter);
  v9 = *(_QWORD *)(a1 + 24);
  v15 = 0LL;
  v6 = TWINAPI_11(v9, &unk_18061F0E0, &unk_1806252D0, &v15);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v18 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *))(*(_QWORD *)v15 + 64LL))(v15, &pv, &v18);
    sub_18013F888((__int64)Parameter);
    if ( v6 >= 0 )
    {
      v16[0] = 0LL;
      v16[1] = 0LL;
      v6 = sub_1804B6768(v16, v18);
      if ( v6 >= 0 )
      {
        v21 = 0LL;
        if ( is_mul_ok(v18, 8uLL) )
        {
          v6 = sub_18004A584(v18, 1, 8LL * v18, (void **)&v21);
          if ( v6 >= 0 && (v11 = (const wchar_t **)pv, v12 = 0LL, v18) )
          {
            v7 = v21;
            do
            {
              if ( (qword_18075F640 & 8) != 0 )
                sub_18013C814(v10, &stru_180659E80, v11[5 * v12], v11[5 * v12 + 2]);
              if ( (int)sub_1804B6D50(
                          a1,
                          (unsigned int)v16,
                          v12,
                          v11[5 * v12 + 4],
                          (__int64)v11[5 * v12],
                          (__int64)v11[5 * v12 + 2],
                          (__int64)&v21) >= 0 )
              {
                v10 = v8++;
                v7[v10] = v21;
              }
              v12 = (unsigned int)(v12 + 1);
            }
            while ( (unsigned int)v12 < v18 );
          }
          else
          {
            v7 = v21;
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
      sub_1804B5AC0(v16);
    }
    sub_1804B58DC(pv, v18);
    v13 = pv;
    pv = 0LL;
    CoTaskMemFree(v13);
    v4 = v19;
  }
  sub_180008184(&v15);
  sub_18013F888((__int64)Parameter);
  if ( v6 >= 0 )
  {
LABEL_20:
    *v4 = v7;
    *a3 = v8;
  }
  return (unsigned int)v6;
}
