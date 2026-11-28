/*
 * XREFs of sub_1803B92D0 @ 0x1803B92D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803986E4 @ 0x1803986E4 (sub_1803986E4.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803AAE70 @ 0x1803AAE70 (sub_1803AAE70.c)
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 *     sub_1803B9530 @ 0x1803B9530 (sub_1803B9530.c)
 *     sub_1803B96B0 @ 0x1803B96B0 (sub_1803B96B0.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

__int64 __fastcall sub_1803B92D0(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int *v7; // r13
  __int64 v8; // rbx
  int v9; // eax
  __int128 v11; // [rsp+40h] [rbp-A1h] BYREF
  int v12; // [rsp+50h] [rbp-91h]
  int v13; // [rsp+54h] [rbp-8Dh]
  int v14; // [rsp+58h] [rbp-89h]
  int v15; // [rsp+5Ch] [rbp-85h]
  __int64 v16; // [rsp+60h] [rbp-81h]
  __int64 v17; // [rsp+68h] [rbp-79h]
  _QWORD v18[2]; // [rsp+70h] [rbp-71h] BYREF
  int v19[44]; // [rsp+80h] [rbp-61h] BYREF
  __int64 v20; // [rsp+148h] [rbp+67h] BYREF
  int v21; // [rsp+150h] [rbp+6Fh]

  v21 = a3;
  v14 = 100;
  v12 = 0;
  v15 = 0xFFFFFF;
  v16 = 0xFFFFFFLL;
  v17 = 0LL;
  v11 = 0LL;
  v20 = 0LL;
  sub_180008184(&v20);
  v5 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))a2)(a2, dword_1806219A8, &v20);
  if ( v5 >= 0 )
  {
    v5 = sub_1803AAE70(v20, (__int64)&v11);
    if ( v5 >= 0 )
    {
      v6 = v11;
      *(_DWORD *)(a1 - 208 + 268) = v16;
      *(_DWORD *)(a1 - 208 + 312) = v12;
      v5 = sub_1800C58B0(a1 - 208 + 280, v6, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v5 >= 0 )
      {
        sub_180008184((__int64 *)(a1 + 96));
        v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)a2 + 32LL))(
               a2,
               &stru_1805F5EB8,
               a1 + 96);
        if ( v5 >= 0 )
        {
          v7 = (unsigned int *)(a1 + 120);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 104LL))(v20, a1 + 120, a1 + 116);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, a1 + 108);
            if ( v5 >= 0 )
            {
              v8 = v20;
              *(_DWORD *)(a1 + 112) = v21;
              v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
              sub_1803B9530(
                (unsigned int)v19,
                *(_DWORD *)(a1 + 104),
                *(_DWORD *)(a1 + 108),
                *v7,
                *(_DWORD *)(a1 + 112),
                v9 != 0,
                (__int64)v19);
              v5 = sub_18057D5F4(a1 - 208, (unsigned int)v19[0], (unsigned int)v19[1]);
              if ( v5 >= 0 )
              {
                if ( v13 == 3 )
                {
LABEL_11:
                  sub_1803B96B0(a1 - 208);
                  goto LABEL_12;
                }
                sub_1803986E4(*(_DWORD *)(a1 + 104), *v7, *(_DWORD *)(a1 + 112), 1, 1, v18);
                v5 = sub_1803B4FEC(*(_QWORD *)(a1 + 64), v20, v19, (__int64)&v11, *(_DWORD *)(a1 + 112), (__int64)v18);
                if ( v5 >= 0 )
                {
                  *(_BYTE *)(a1 + 140) = 1;
                  goto LABEL_11;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_12:
  sub_180008184(&v20);
  sub_18039A90C((LPVOID *)&v11);
  return (unsigned int)v5;
}
