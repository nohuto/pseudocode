/*
 * XREFs of sub_18052AC00 @ 0x18052AC00
 * Callers:
 *     sub_18052ADC0 @ 0x18052ADC0 (sub_18052ADC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18052B180 @ 0x18052B180 (sub_18052B180.c)
 */

__int64 __fastcall sub_18052AC00(_QWORD *a1, __int64 a2)
{
  int v4; // edi
  int v5; // eax
  IMalloc_vtbl *v6; // r8
  __int64 v7; // rdx
  __int64 *v8; // rdx
  IMalloc_vtbl *v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rdx
  __int64 v13; // [rsp+58h] [rbp+38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+40h] BYREF
  __int64 v15; // [rsp+68h] [rbp+48h] BYREF

  v4 = -2147024809;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( v5 <= 0 )
    return (unsigned int)v4;
  if ( v5 <= 2 )
    goto LABEL_9;
  if ( v5 != 3 )
  {
    switch ( v5 )
    {
      case 4:
        goto LABEL_9;
      case 5:
        goto LABEL_20;
      case 6:
LABEL_9:
        v14 = 0LL;
        sub_180008184(&v14);
        v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &unk_1805F0E38, &v14);
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          v4 = -2147024809;
          sub_1800CE624(&v15);
          if ( (int)sub_18052B180(a1, v14, &unk_18061FBB8, &v15) < 0 )
          {
            v13 = a2;
            sub_180007414(&v13);
            v7 = a1[3];
            v4 = 0;
            if ( v7 != a1[5] || (v4 = sub_18051ECDC((__int64)(a1 + 2), v7 + 1, v6), v4 >= 0) )
            {
              v8 = (__int64 *)(a1[2] + 8 * a1[3]++);
              if ( v8 )
              {
                *v8 = 0LL;
                if ( v8 != &v13 )
                {
                  v13 = 0LL;
                  *v8 = a2;
                }
              }
            }
            sub_1800CE624(&v13);
          }
          sub_1800CE624(&v15);
        }
        sub_180008184(&v14);
        return (unsigned int)v4;
    }
    if ( v5 != 7 )
    {
      if ( v5 != 8 )
        return (unsigned int)v4;
      goto LABEL_9;
    }
  }
LABEL_20:
  v13 = a2;
  sub_180007414(&v13);
  v11 = a1[3];
  v4 = 0;
  if ( v11 != a1[5] || (v4 = sub_18051ECDC((__int64)(a1 + 2), v11 + 1, v10), v4 >= 0) )
  {
    v12 = (__int64 *)(a1[2] + 8 * a1[3]++);
    if ( v12 )
    {
      *v12 = 0LL;
      if ( v12 != &v13 )
      {
        v13 = 0LL;
        *v12 = a2;
      }
    }
  }
  sub_1800CE624(&v13);
  return (unsigned int)v4;
}
