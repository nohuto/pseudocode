/*
 * XREFs of sub_180050400 @ 0x180050400
 * Callers:
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 *     sub_1802CF278 @ 0x1802CF278 (sub_1802CF278.c)
 * Callees:
 *     sub_180041798 @ 0x180041798 (sub_180041798.c)
 *     sub_1800E051C @ 0x1800E051C (sub_1800E051C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FAA98 @ 0x1802FAA98 (sub_1802FAA98.c)
 */

__int64 __fastcall sub_180050400(__int64 a1)
{
  __int64 v1; // rsi
  _DWORD *v3; // rbx
  int v4; // ecx
  bool v5; // zf
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 i; // rcx
  __int64 v10; // rax
  char v11; // [rsp+30h] [rbp+8h] BYREF
  char *v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 72);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v3 = (_DWORD *)(a1 + 48);
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 64) == 0LL;
  v12 = &v11;
  if ( !v5 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 52) )
        break;
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v4 = sub_1802FAA98(&v12, v8 + 8 + 24 * v7, v8 + 16 + 24 * v7);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v4 );
    if ( *(_QWORD *)(a1 + 64) )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 52); i = (unsigned int)(i + 1) )
      {
        v10 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)(v10 + 24 * i) == 1 )
        {
          *(_DWORD *)(v10 + 24 * i) = 2;
          ++*(_DWORD *)(a1 + 56);
          --*v3;
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 64));
      *(_QWORD *)(a1 + 64) = 0LL;
    }
  }
  *v3 = 0;
  sub_180041798(a1 + 48);
  sub_1800E051C(a1 + 24);
  return sub_180050718(a1);
}
