/*
 * XREFs of sub_18034CB34 @ 0x18034CB34
 * Callers:
 *     sub_18034CCB0 @ 0x18034CCB0 (sub_18034CCB0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18034CA9C @ 0x18034CA9C (sub_18034CA9C.c)
 */

__int64 __fastcall sub_18034CB34(__int64 a1)
{
  int v2; // edx
  bool v3; // zf
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 **v11; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)a1 = off_180676DE8;
  v2 = 1;
  v3 = *(_QWORD *)(a1 + 80) == 0LL;
  v10 = &v9;
  v11 = &v10;
  if ( !v3 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 68) )
        break;
      v5 = *(_QWORD *)(a1 + 80);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v2 = sub_18034CA9C((__int64)&v11, v5 + 8 + 24 * v4, (__int64 *)(v5 + 16 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 68); i = (unsigned int)(i + 1) )
    {
      v7 = *(_QWORD *)(a1 + 80);
      if ( *(_DWORD *)(v7 + 24 * i) == 1 )
      {
        *(_DWORD *)(v7 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 72);
        --*(_DWORD *)(a1 + 64);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_DWORD *)(a1 + 64) = 0;
  result = sub_1801F49F0((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
