/*
 * XREFs of sub_180416800 @ 0x180416800
 * Callers:
 *     sub_180416B30 @ 0x180416B30 (sub_180416B30.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BD558 @ 0x1802BD558 (sub_1802BD558.c)
 *     sub_18041C0C0 @ 0x18041C0C0 (sub_18041C0C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180416800(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  __int64 v4; // r12
  volatile signed __int32 *v6; // rdi
  char v7; // r15
  int v8; // ebx
  volatile signed __int32 *v10; // [rsp+28h] [rbp-38h] BYREF
  char v11; // [rsp+30h] [rbp-30h]
  _QWORD v12[3]; // [rsp+38h] [rbp-28h] BYREF
  __m128i v13; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+90h] [rbp+30h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  v10 = 0LL;
  v7 = 0;
  v11 = 0;
  sub_18020F848((__int64)v12, (RTL_SRWLOCK *)(a1 + 96), &v14);
  v8 = v14;
  if ( v14 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 64) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v8 >= 0 )
    {
      sub_1801F49F0(a3);
      v13 = *(__m128i *)(*(_QWORD *)(a1 + 80) + 16 * v4);
      v8 = sub_1802BD558((__int64)&v10, &v13);
      v7 = v11;
      v6 = v10;
    }
  }
  if ( v12[0] )
  {
    if ( *(_DWORD *)v12[0] == 1 )
      --*(_DWORD *)(v12[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v12[0] + 8LL));
    v12[0] = 0LL;
  }
  if ( v8 >= 0 )
  {
    *a3 = 0LL;
    v8 = 0;
    if ( v7 )
    {
      v8 = sub_18041C0C0(v6, a3);
      if ( v8 >= 0 )
        sub_1802AC0F8(v6);
    }
    else
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v8;
}
