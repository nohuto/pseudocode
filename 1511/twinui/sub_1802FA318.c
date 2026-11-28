/*
 * XREFs of sub_1802FA318 @ 0x1802FA318
 * Callers:
 *     sub_1802F7DF4 @ 0x1802F7DF4 (sub_1802F7DF4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802FA758 @ 0x1802FA758 (sub_1802FA758.c)
 *     sub_1802FA7E4 @ 0x1802FA7E4 (sub_1802FA7E4.c)
 *     sub_1802FAA2C @ 0x1802FAA2C (sub_1802FAA2C.c)
 */

__int64 __fastcall sub_1802FA318(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdi
  int v10; // eax
  void *v11; // rsi
  unsigned __int64 v12; // rbp
  int v13; // ebx
  _OWORD *v14; // rdi
  IMalloc_vtbl *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-28h]
  __int64 v25; // [rsp+38h] [rbp-20h]

  if ( !*(_BYTE *)(a1 + 64)
    && (unsigned __int64)sub_1802FA758() > *(_QWORD *)(a1 + 48)
    && (unsigned __int64)sub_1802FAA2C(a1) > *(_QWORD *)(a1 + 56) )
  {
    v9 = *(_QWORD *)(a1 + 72);
    *(_BYTE *)(a1 + 64) = 1;
    LOBYTE(v8) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, v8);
  }
  pv = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v10 = sub_1802FA7E4(a1, &pv);
  v11 = pv;
  v12 = 0LL;
  v13 = v10;
  if ( v23 )
  {
    v14 = pv;
    do
    {
      if ( v13 < 0 )
        break;
      v13 = 0;
      if ( (int)sub_1802EE0D8(a2, (__int64)v14) < 0 )
      {
        v19 = a3[1];
        if ( v19 != a3[3] || (v13 = sub_1802EB948((__int64)a3, v19 + 1, v15), v13 >= 0) )
        {
          ++a3[1];
          v17 = 56 * a3[1];
          v18 = *a3;
LABEL_15:
          v20 = v17 + v18 - 56;
          if ( v20 )
          {
            *(_OWORD *)v20 = *v14;
            *(_OWORD *)(v20 + 16) = v14[1];
            *(_OWORD *)(v20 + 32) = v14[2];
            *(_QWORD *)(v20 + 48) = *((_QWORD *)v14 + 6);
          }
        }
      }
      else
      {
        v16 = a4[1];
        if ( v16 != a4[3] || (v13 = sub_1802EB948((__int64)a4, v16 + 1, v15), v13 >= 0) )
        {
          ++a4[1];
          v17 = 56 * a4[1];
          v18 = *a4;
          goto LABEL_15;
        }
      }
      ++v12;
      v14 = (_OWORD *)((char *)v14 + 56);
    }
    while ( v12 < v23 );
  }
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v13;
}
