/*
 * XREFs of sub_18049D940 @ 0x18049D940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18049E250 @ 0x18049E250 (sub_18049E250.c)
 *     sub_18049F5FC @ 0x18049F5FC (sub_18049F5FC.c)
 *     sub_18057EB08 @ 0x18057EB08 (sub_18057EB08.c)
 */

__int64 __fastcall sub_18049D940(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rax
  int v8; // ebx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  void *v15[3]; // [rsp+20h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *a2 - 0x4D06CEED8EB9BA6ELL;
  v8 = -2147467262;
  if ( *a2 == 0x4D06CEED8EB9BA6ELL )
    v6 = a2[1] + 0x66EDDDB89F150949LL;
  if ( !v6 )
    goto LABEL_7;
  v9 = *a2 - 0x4B8F0AECCFAC4E7ELL;
  if ( *a2 == 0x4B8F0AECCFAC4E7ELL )
    v9 = a2[1] + 0x79278937418F1C5FLL;
  if ( !v9 )
  {
LABEL_7:
    unknown_libname_1(v15);
    v8 = sub_1800B2E90(0x1000u, 0, v15);
    if ( v8 >= 0 )
      v8 = sub_18057EB08(v15[0], &v16);
    sub_1800B31EC(v15);
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      v15[0] = 0LL;
      if ( v16 )
        goto LABEL_14;
      v11 = *a2 - 0x4B8F0AECCFAC4E7ELL;
      if ( *a2 == 0x4B8F0AECCFAC4E7ELL )
        v11 = a2[1] + 0x79278937418F1C5FLL;
      if ( !v11 )
      {
LABEL_14:
        sub_180008184((__int64 *)v15);
        v13 = sub_18049E250(v12, v15);
        v10 = v15[0];
        v8 = v13;
      }
      if ( v8 >= 0 )
        v8 = sub_18049F5FC(v10, a3, a4);
      sub_180008184((__int64 *)v15);
    }
  }
  return (unsigned int)v8;
}
