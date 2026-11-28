/*
 * XREFs of sub_1804B4D74 @ 0x1804B4D74
 * Callers:
 *     sub_1804B1B1C @ 0x1804B1B1C (sub_1804B1B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B48A4 @ 0x1804B48A4 (sub_1804B48A4.c)
 *     sub_1804B7290 @ 0x1804B7290 (sub_1804B7290.c)
 */

__int64 __fastcall sub_1804B4D74(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rsi
  int v7; // ebx
  _QWORD *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 i; // rdi
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v16[3]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD Parameter[4]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v18; // [rsp+A8h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  *a3 = 0;
  v18 = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    v7 = sub_18004A584(5LL, 1, 0x28uLL, (void **)&v18);
    if ( v7 >= 0 )
    {
      v8 = v18;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        sub_1804B48A4(Parameter);
        v9 = *(_QWORD *)(a1 + 24);
        v20 = 0LL;
        v7 = TWINAPI_11(v9, &unk_18061F0E0, &unk_1806252D0, &v20);
        if ( v7 >= 0 )
        {
          pv = 0LL;
          LODWORD(v18) = 0;
          v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD **))(*(_QWORD *)v20 + 80LL))(v20, &pv, &v18);
          sub_18013F888((__int64)Parameter);
          if ( v7 >= 0 )
          {
            for ( i = 0LL; (unsigned int)i < (unsigned int)v18; i = (unsigned int)(i + 1) )
            {
              if ( (unsigned int)v3 >= 5 )
                break;
              if ( (qword_18075F640 & 8) != 0 )
                sub_1800E847C(v10, &stru_18065BF10, *((const wchar_t **)pv + i));
              v12 = *(_QWORD *)(a1 + 24);
              v16[2] = -1LL;
              v16[1] = -1LL;
              v16[0] = *((_QWORD *)pv + i);
              if ( (int)sub_1804B7290(v12, (unsigned int)i, v16[0], &v15) >= 0 )
              {
                v8[v3] = v15;
                v3 = (unsigned int)(v3 + 1);
              }
              sub_1800C57DC((__int64)v16);
            }
          }
          v13 = pv;
          pv = 0LL;
          CoTaskMemFree(v13);
        }
        sub_180008184(&v20);
        sub_18013F888((__int64)Parameter);
      }
      if ( v7 >= 0 )
      {
        *a2 = v8;
        *a3 = v3;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
