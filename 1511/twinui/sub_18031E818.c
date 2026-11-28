/*
 * XREFs of sub_18031E818 @ 0x18031E818
 * Callers:
 *     sub_18031E5F0 @ 0x18031E5F0 (sub_18031E5F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A740 @ 0x18030A740 (sub_18030A740.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180319828 @ 0x180319828 (sub_180319828.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031D630 @ 0x18031D630 (sub_18031D630.c)
 */

char sub_18031E818(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v5; // rdi
  BOOL v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rax
  char result; // al
  __int64 v10; // rdi
  BOOL v11; // edx
  __int64 v12; // rbx
  __int64 v13; // rax
  char *v14; // [rsp+20h] [rbp-10h] BYREF
  va_list v15; // [rsp+28h] [rbp-8h]
  char v16; // [rsp+58h] [rbp+28h] BYREF
  va_list va; // [rsp+68h] [rbp+38h] BYREF

  va_start(va, a3);
  v16 = 0;
  if ( sub_180319828(a1) )
    return v16;
  if ( *(_BYTE *)(a1 + 1371)
    && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8)
    && sub_18030546C(a1) )
  {
    v14 = &v16;
    va_copy(v15, va);
    v5 = sub_18030546C(a1);
    v6 = 1;
    if ( *(_QWORD *)(v5 + 208) )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 196) )
          break;
        v8 = *(_QWORD *)(v5 + 208);
        if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
          v6 = sub_18030A740((__int64)&v14, v8 + 8 + 24 * v7, (_QWORD *)(v8 + 16 + 24 * v7));
        v7 = (unsigned int)(v7 + 1);
      }
      while ( v6 );
    }
    result = v16;
    if ( !v16 )
    {
      sub_18031D630(a1, 0);
      return 1;
    }
    return result;
  }
  if ( !*(_BYTE *)(a1 + 1362)
    || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8)
    || !sub_18030546C(a1) )
  {
    result = v16;
LABEL_29:
    if ( result || (*(_BYTE *)(a1 + 208) & 8) == 0 || *(_QWORD *)(a1 + 408) )
      return result;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 8) + 704LL))(a1 + 8, 0LL);
    return v16;
  }
  v14 = &v16;
  va_copy(v15, va);
  v10 = sub_18030546C(a1);
  v11 = 1;
  if ( *(_QWORD *)(v10 + 208) )
  {
    v12 = 0LL;
    do
    {
      if ( (unsigned int)v12 >= *(_DWORD *)(v10 + 196) )
        break;
      v13 = *(_QWORD *)(v10 + 208);
      if ( *(_DWORD *)(v13 + 24 * v12) == 1 )
        v11 = sub_18030A740((__int64)&v14, v13 + 8 + 24 * v12, (_QWORD *)(v13 + 16 + 24 * v12));
      v12 = (unsigned int)(v12 + 1);
    }
    while ( v11 );
  }
  result = v16;
  if ( !v16 )
  {
    if ( *(_QWORD *)(a1 + 408) && a3 )
      sub_180316AB4(a1);
    else
      sub_18031D108(a1, 0, 0, 4);
    result = 1;
    v16 = 1;
    goto LABEL_29;
  }
  return result;
}
