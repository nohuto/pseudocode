/*
 * XREFs of sub_180050488 @ 0x180050488
 * Callers:
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 *     sub_1802CF278 @ 0x1802CF278 (sub_1802CF278.c)
 * Callees:
 *     sub_180050718 @ 0x180050718 (sub_180050718.c)
 *     sub_1800E0500 @ 0x1800E0500 (sub_1800E0500.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A3FCC @ 0x1802A3FCC (sub_1802A3FCC.c)
 *     sub_1802FAA98 @ 0x1802FAA98 (sub_1802FAA98.c)
 */

__int64 __fastcall sub_180050488(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // edx
  __int64 result; // rax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int i; // ebx
  _DWORD *v13; // rcx
  __int64 v14; // rax
  unsigned int j; // ecx
  __int64 v16; // rax
  char v17; // [rsp+40h] [rbp+8h] BYREF
  char *v18; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)(a1 + 4) = 31LL;
  *(_DWORD *)a1 = 0;
  v2 = a1 + 24;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_1800E0500(a1 + 24);
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 52) = 31LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(a2);
  v6 = 1LL;
  v18 = &v17;
  if ( *(_QWORD *)(v2 + 16) )
  {
    v9 = 0;
    do
    {
      if ( v9 >= *(_DWORD *)(v2 + 4) )
        break;
      v11 = *(_QWORD *)(v2 + 16);
      if ( *(_DWORD *)(v11 + 24LL * v9) == 1 )
        v6 = (unsigned int)sub_1802FAA98(&v18, v11 + 8 + 24LL * v9, v11 + 16 + 24LL * v9);
      ++v9;
    }
    while ( (_DWORD)v6 );
    if ( *(_QWORD *)(v2 + 16) )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 4); ++i )
      {
        v13 = (_DWORD *)(*(_QWORD *)(v2 + 16) + 24LL * i);
        if ( *v13 == 1 )
        {
          sub_1802A3FCC(v13, v6);
          ++*(_DWORD *)(v2 + 8);
          --*(_DWORD *)v2;
        }
      }
      LocalFree(*(HLOCAL *)(v2 + 16));
      *(_QWORD *)(v2 + 16) = 0LL;
    }
  }
  *(_DWORD *)v2 = 0;
  sub_180050718(a1);
  v7 = 1;
  v18 = &v17;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v10 = 0;
    do
    {
      if ( v10 >= *(_DWORD *)(a1 + 52) )
        break;
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v14 + 24LL * v10) == 1 )
        v7 = sub_1802FAA98(&v18, v14 + 8 + 24LL * v10, v14 + 16 + 24LL * v10);
      ++v10;
    }
    while ( v7 );
    if ( *(_QWORD *)(a1 + 64) )
    {
      for ( j = 0; j < *(_DWORD *)(a1 + 52); ++j )
      {
        v16 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)(v16 + 24LL * j) == 1 )
        {
          *(_DWORD *)(v16 + 24LL * j) = 2;
          ++*(_DWORD *)(a1 + 56);
          --*(_DWORD *)(a1 + 48);
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 64));
      *(_QWORD *)(a1 + 64) = 0LL;
    }
  }
  result = a1;
  *(_DWORD *)(a1 + 48) = 0;
  return result;
}
