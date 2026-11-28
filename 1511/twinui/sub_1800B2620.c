/*
 * XREFs of sub_1800B2620 @ 0x1800B2620
 * Callers:
 *     sub_1800ACA30 @ 0x1800ACA30 (sub_1800ACA30.c)
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 *     sub_1800ACAB0 @ 0x1800ACAB0 (sub_1800ACAB0.c)
 *     sub_1800ACAF0 @ 0x1800ACAF0 (sub_1800ACAF0.c)
 *     sub_1800ACB30 @ 0x1800ACB30 (sub_1800ACB30.c)
 *     sub_1800ACB70 @ 0x1800ACB70 (sub_1800ACB70.c)
 *     sub_1800ACCC0 @ 0x1800ACCC0 (sub_1800ACCC0.c)
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800B8064 @ 0x1800B8064 (sub_1800B8064.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D46EC @ 0x1800D46EC (sub_1800D46EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1800B2620(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rcx
  int v9; // edi
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // rax
  _QWORD *v15; // r14
  _QWORD *i; // rdi
  PSRWLOCK v17; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-18h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v20; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  v18 = 0LL;
  sub_1800BFE68(&v17, a1 + 2);
  v8 = (_QWORD *)*a1;
  v20 = 0LL;
  if ( v8 )
    v21 = ((__int64)(v8[3] - v8[2]) >> 3) + 1;
  else
    v21 = 1LL;
  v9 = sub_1800B8064(&v20, &v21);
  if ( v9 < 0 )
  {
    sub_1800D44E8(&v20);
    sub_180133920(&v17);
  }
  else
  {
    v10 = (_QWORD *)*a1;
    v11 = v20;
    if ( *a1 )
    {
      v15 = (_QWORD *)v10[4];
      for ( i = (_QWORD *)v10[2]; i != (_QWORD *)v10[3]; ++i )
      {
        sub_1800D46EC(v11, *i, *v15);
        v10 = (_QWORD *)*a1;
        ++v15;
      }
    }
    *a4 = a2;
    sub_1800B2868(v11[3], a2);
    *(_QWORD *)(v11[4] + 8 * ((__int64)(v11[3] - v11[2]) >> 3)) = a3;
    v11[3] += 8LL;
    sub_1800BFE68(SRWLock, a1 + 1);
    v12 = 0LL;
    if ( &v20 != (_QWORD **)a1 )
    {
      v12 = (_QWORD *)*a1;
      *a1 = 0LL;
    }
    v20 = 0LL;
    v18 = v12;
    sub_1800D44E8(&v20);
    v13 = *a1;
    v20 = 0LL;
    v21 = v13;
    *a1 = (__int64)v11;
    sub_1800D44E8(&v21);
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
    sub_1800D44E8(&v20);
    if ( v17 )
      ReleaseSRWLockExclusive(v17);
    v9 = 0;
  }
  sub_1800D44E8(&v18);
  return (unsigned int)v9;
}
