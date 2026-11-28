/*
 * XREFs of sub_18051DAE0 @ 0x18051DAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18051F028 @ 0x18051F028 (sub_18051F028.c)
 *     sub_18051F454 @ 0x18051F454 (sub_18051F454.c)
 */

__int64 __fastcall sub_18051DAE0(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebp
  int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    v8 = a1 + 27;
    v5 = 0;
    v9 = a1[28];
    if ( v9 != a1[30] || (v5 = sub_18051ECDC(a1 + 27, v9 + 1), v5 >= 0) )
    {
      v10 = (_QWORD *)(*v8 + 8 * v8[1]++);
      if ( v10 )
      {
        *v10 = a1[4];
        sub_180007414(v10);
      }
    }
    goto LABEL_15;
  }
  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v12);
  if ( !v12 )
  {
LABEL_15:
    if ( v5 >= 0 )
    {
      sub_18051F028(a1 - 1);
      return (unsigned int)sub_18051F454(a1 - 1);
    }
    return (unsigned int)v5;
  }
  while ( v5 >= 0 )
  {
    v13 = 0LL;
    sub_1800CA7D0(&v13);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           v4,
           &stru_1805F6738,
           &v13);
    if ( v5 >= 0 )
    {
      v5 = 0;
      v6 = a1[28];
      if ( v6 != a1[30] || (v5 = sub_18051ECDC(a1 + 27, v6 + 1), v5 >= 0) )
      {
        v7 = (_QWORD *)(a1[27] + 8 * a1[28]++);
        if ( v7 )
        {
          *v7 = v13;
          sub_180007414(v7);
        }
      }
    }
    sub_1800CA7D0(&v13);
    if ( ++v4 >= v12 )
      goto LABEL_15;
  }
  return (unsigned int)v5;
}
