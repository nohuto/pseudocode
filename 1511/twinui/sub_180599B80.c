/*
 * XREFs of sub_180599B80 @ 0x180599B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180045CA0 @ 0x180045CA0 (sub_180045CA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180599B80(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 80) )
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 72) + 8 * v5) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8 * v5));
      if ( v6 <= 0xA )
      {
        v7 = 1470;
        if ( _bittest(&v7, v6) )
          break;
      }
      if ( (unsigned __int64)++v5 >= *(_QWORD *)(a1 + 80) )
        goto LABEL_5;
    }
    v4 = v5;
    v8 = 0;
  }
  else
  {
LABEL_5:
    v8 = -2147319765;
  }
  sub_180045CA0(&v13);
  if ( v8 < 0 )
  {
    return 0;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 72);
    v13 = 0LL;
    v10 = *(_QWORD *)(v9 + 8 * v4);
    sub_180008184(&v13);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v13);
    if ( v11 >= 0 )
    {
      sub_180007414(&v13);
      v11 = 0;
      *a2 = v13;
    }
    sub_180008184(&v13);
  }
  return (unsigned int)v11;
}
