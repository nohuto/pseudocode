/*
 * XREFs of sub_1802C4500 @ 0x1802C4500
 * Callers:
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 * Callees:
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BD558 @ 0x1802BD558 (sub_1802BD558.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 *     sub_1802C4424 @ 0x1802C4424 (sub_1802C4424.c)
 *     sub_1802C46AC @ 0x1802C46AC (sub_1802C46AC.c)
 */

__int64 __fastcall sub_1802C4500(RTL_SRWLOCK *a1, __int64 a2, volatile signed __int32 **a3)
{
  volatile signed __int32 *v5; // rsi
  char v6; // r15
  int v7; // ebx
  int v8; // eax
  volatile signed __int32 *v10; // [rsp+20h] [rbp-30h] BYREF
  char v11; // [rsp+28h] [rbp-28h]
  __m128i v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v14 = a2;
  v5 = 0LL;
  LODWORD(v15) = sub_1802C11D0((__int64)a1);
  v6 = 0;
  v10 = 0LL;
  v11 = 0;
  v7 = v15;
  if ( (int)v15 < 0 )
    goto LABEL_17;
  sub_18020F848((__int64)&v13, a1 + 19, &v15);
  v7 = v15;
  if ( (int)v15 >= 0 )
  {
    v7 = sub_1802C46AC(&a1[8], &v14, &v15);
    if ( v7 >= 0 )
    {
      if ( v15 )
      {
        v12 = *(__m128i *)(v15 + 8);
        v8 = sub_1802BD558((__int64)&v10, &v12);
        v6 = v11;
        v7 = v8;
        v5 = v10;
      }
      else
      {
        v7 = -2147483637;
      }
    }
  }
  if ( v13 )
  {
    if ( *(_DWORD *)v13 == 1 )
      --*(_DWORD *)(v13 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v13 + 8));
  }
  if ( v7 < 0 )
    goto LABEL_17;
  *a3 = 0LL;
  v7 = 0;
  if ( v6 )
  {
    v7 = sub_1802C4424((__int64)v5, a3);
    if ( v7 >= 0 )
      sub_1802AC0F8(v5);
  }
  else
  {
    *a3 = v5;
  }
  if ( v7 < 0 )
LABEL_17:
    *a3 = 0LL;
  return (unsigned int)v7;
}
