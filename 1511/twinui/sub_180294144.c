/*
 * XREFs of sub_180294144 @ 0x180294144
 * Callers:
 *     sub_18023E6D0 @ 0x18023E6D0 (sub_18023E6D0.c)
 *     sub_18023E700 @ 0x18023E700 (sub_18023E700.c)
 *     sub_180265800 @ 0x180265800 (sub_180265800.c)
 *     sub_180273170 @ 0x180273170 (sub_180273170.c)
 *     sub_180295630 @ 0x180295630 (sub_180295630.c)
 *     sub_1803D68C8 @ 0x1803D68C8 (sub_1803D68C8.c)
 *     sub_180440628 @ 0x180440628 (sub_180440628.c)
 *     sub_1804406D4 @ 0x1804406D4 (sub_1804406D4.c)
 *     sub_180440780 @ 0x180440780 (sub_180440780.c)
 *     sub_18044082C @ 0x18044082C (sub_18044082C.c)
 *     sub_180445FD8 @ 0x180445FD8 (sub_180445FD8.c)
 *     sub_180446084 @ 0x180446084 (sub_180446084.c)
 *     sub_180446130 @ 0x180446130 (sub_180446130.c)
 *     sub_180449828 @ 0x180449828 (sub_180449828.c)
 *     sub_1804498D4 @ 0x1804498D4 (sub_1804498D4.c)
 *     sub_18044BD28 @ 0x18044BD28 (sub_18044BD28.c)
 *     sub_1804C4AA8 @ 0x1804C4AA8 (sub_1804C4AA8.c)
 *     sub_1804C4B40 @ 0x1804C4B40 (sub_1804C4B40.c)
 *     sub_1804FC8CC @ 0x1804FC8CC (sub_1804FC8CC.c)
 * Callees:
 *     sub_1800B8064 @ 0x1800B8064 (sub_1800B8064.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4608 @ 0x1800D4608 (sub_1800D4608.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800D46EC @ 0x1800D46EC (sub_1800D46EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_180294144(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _QWORD *v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rax
  __int64 *v11; // rsi
  __int64 *i; // rbx
  volatile signed __int32 *v13; // rcx
  RTL_SRWLOCK *v15; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-8h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 16), &v15);
  v8 = *(_QWORD **)a1;
  v17 = 0LL;
  if ( v8 )
    v18 = ((__int64)(v8[3] - v8[2]) >> 3) + 1;
  else
    v18 = 1LL;
  v9 = sub_1800B8064(&v17, (unsigned __int64 *)&v18);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      v11 = (__int64 *)v10[4];
      for ( i = (__int64 *)v10[2]; i != (__int64 *)v10[3]; ++i )
      {
        sub_1800D46EC(v17, *i, *v11);
        v10 = *(_QWORD **)a1;
        ++v11;
      }
    }
    v13 = v17;
    *a4 = a2;
    sub_1800D46EC(v13, a2, a3);
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 8), (RTL_SRWLOCK **)&v18);
    sub_1800D4608((__int64 *)&v16, (char *)a1);
    sub_1800D4608((__int64 *)a1, (char *)&v17);
    sub_180133920((RTL_SRWLOCK **)&v18);
    sub_1800D44E8(&v17);
    sub_180133920(&v15);
    v9 = 0;
  }
  else
  {
    sub_1800D44E8(&v17);
    sub_180133920(&v15);
  }
  sub_1800D44E8(&v16);
  return (unsigned int)v9;
}
