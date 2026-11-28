/*
 * XREFs of sub_1800D43B4 @ 0x1800D43B4
 * Callers:
 *     sub_1800A9400 @ 0x1800A9400 (sub_1800A9400.c)
 * Callees:
 *     sub_1800B8064 @ 0x1800B8064 (sub_1800B8064.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4608 @ 0x1800D4608 (sub_1800D4608.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800D46EC @ 0x1800D46EC (sub_1800D46EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1800D43B4(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD *i; // rbx
  volatile signed __int32 *v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  sub_1800D466C(a1 + 2, v15);
  v8 = (_QWORD *)*a1;
  v17 = 0LL;
  if ( v8 )
    v18 = ((__int64)(v8[3] - v8[2]) >> 3) + 1;
  else
    v18 = 1LL;
  v9 = sub_1800B8064(&v17, (unsigned __int64 *)&v18);
  if ( v9 < 0 )
  {
    sub_1800D44E8(&v17);
    sub_180133920(v15);
  }
  else
  {
    v10 = (_QWORD *)*a1;
    if ( *a1 )
    {
      v11 = (_QWORD *)v10[4];
      for ( i = (_QWORD *)v10[2]; i != (_QWORD *)v10[3]; ++i )
      {
        sub_1800D46EC(v17, *i, *v11);
        v10 = (_QWORD *)*a1;
        ++v11;
      }
    }
    v13 = v17;
    *a4 = a2;
    sub_1800D46EC(v13, a2, a3);
    sub_1800D466C(a1 + 1, &v18);
    sub_1800D4608(&v16, a1);
    sub_1800D4608(a1, &v17);
    sub_180133920(&v18);
    sub_1800D44E8(&v17);
    sub_180133920(v15);
    v9 = 0;
  }
  sub_1800D44E8(&v16);
  return (unsigned int)v9;
}
