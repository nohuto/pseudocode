/*
 * XREFs of sub_1802AAB10 @ 0x1802AAB10
 * Callers:
 *     sub_1802AAC20 @ 0x1802AAC20 (sub_1802AAC20.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802ABF3C @ 0x1802ABF3C (sub_1802ABF3C.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BD558 @ 0x1802BD558 (sub_1802BD558.c)
 */

__int64 __fastcall sub_1802AAB10(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  char v7; // r14
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  char v12; // [rsp+28h] [rbp-40h]
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v6 = 0LL;
  v7 = 0;
  v11 = 0LL;
  v12 = 0;
  sub_18020F848((__int64)&v14, (RTL_SRWLOCK *)(a1 + 96), &v15);
  v8 = v15;
  if ( v15 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 64) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v8 >= 0 )
    {
      sub_1801F49F0(a3);
      v13 = *(_OWORD *)(*(_QWORD *)(a1 + 80) + 16 * v4);
      v9 = sub_1802BD558(&v11, &v13);
      v7 = v12;
      v8 = v9;
      v6 = v11;
    }
  }
  if ( v14 )
  {
    if ( *(_DWORD *)v14 == 1 )
      --*(_DWORD *)(v14 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v14 + 8));
  }
  if ( v8 >= 0 )
  {
    *a3 = 0LL;
    v8 = 0;
    if ( v7 )
    {
      v8 = sub_1802ABF3C(v6, a3);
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
