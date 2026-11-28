/*
 * XREFs of sub_180501E00 @ 0x180501E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1180 @ 0x1801E1180 (sub_1801E1180.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_180209960 @ 0x180209960 (sub_180209960.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 *     sub_18040C754 @ 0x18040C754 (sub_18040C754.c)
 *     sub_1804FDA2C @ 0x1804FDA2C (sub_1804FDA2C.c)
 *     sub_1804FE418 @ 0x1804FE418 (sub_1804FE418.c)
 *     sub_1804FED78 @ 0x1804FED78 (sub_1804FED78.c)
 */

__int64 __fastcall sub_180501E00(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+48h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h]
  _BYTE v15[32]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16[2]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v17[40]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  sub_180008184(&v19);
  v6 = SHELL32_924(a2, 0LL, &v19);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v6 = sub_1804FDA2C(&v19, &v11);
    if ( v6 >= 0 )
    {
      v18 = 0LL;
      v7 = v11;
      sub_180008184(&v18);
      v6 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &stru_1805F5EB8,
             &v18);
      if ( v6 >= 0 )
      {
        sub_1801E1180(&v13, a1);
        v14 = 0LL;
        if ( !v13 || (v14 = a1 - 16, a1 == 16) )
        {
          v6 = -2147024882;
        }
        else
        {
          sub_180209960((__int64)v15, 2);
          sub_18040C754(v16, &v13);
          sub_1802098E8((__int64)v17, (__int64)v15);
          v8 = *(_QWORD *)(a1 + 40);
          v12[2] = 0;
          v12[0] = 1;
          v12[1] = 128;
          v6 = sub_1804FE418((__int64)v12, a3, v9, v8, v18, (__int64)v16);
          sub_1804FED78(v16);
          sub_18020A5C4((__int64)v15);
        }
        sub_1800D9E60(&v13);
      }
      sub_180008184(&v18);
    }
    sub_180008184(&v11);
  }
  sub_180008184(&v19);
  return (unsigned int)v6;
}
