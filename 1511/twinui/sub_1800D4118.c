/*
 * XREFs of sub_1800D4118 @ 0x1800D4118
 * Callers:
 *     sub_1800455F0 @ 0x1800455F0 (sub_1800455F0.c)
 *     sub_180045670 @ 0x180045670 (sub_180045670.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180047AC0 @ 0x180047AC0 (sub_180047AC0.c)
 *     sub_1800A9140 @ 0x1800A9140 (sub_1800A9140.c)
 *     sub_1800A9280 @ 0x1800A9280 (sub_1800A9280.c)
 *     sub_1800AC9F0 @ 0x1800AC9F0 (sub_1800AC9F0.c)
 * Callees:
 *     sub_1800B8064 @ 0x1800B8064 (sub_1800B8064.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4608 @ 0x1800D4608 (sub_1800D4608.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800D46EC @ 0x1800D46EC (sub_1800D46EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1800D4118(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rax
  volatile signed __int32 *v11; // rcx
  _QWORD *v13; // rsi
  _QWORD *i; // rbx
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
      v13 = (_QWORD *)v10[4];
      for ( i = (_QWORD *)v10[2]; i != (_QWORD *)v10[3]; ++i )
      {
        sub_1800D46EC(v17, *i, *v13);
        v10 = (_QWORD *)*a1;
        ++v13;
      }
    }
    v11 = v17;
    *a4 = a2;
    sub_1800D46EC(v11, a2, a3);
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
