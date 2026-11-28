/*
 * XREFs of sub_1803ACC10 @ 0x1803ACC10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_1803AD268 @ 0x1803AD268 (sub_1803AD268.c)
 *     sub_1803AD320 @ 0x1803AD320 (sub_1803AD320.c)
 */

__int64 __fastcall sub_1803ACC10(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  unsigned int v6; // ecx
  _DWORD *v8; // rsi
  __int64 v9; // rdi
  unsigned __int8 v10; // al

  v3 = a2 - 13;
  if ( !v3 )
  {
    v8 = (_DWORD *)*a3;
    v9 = sub_18030A118(*(_QWORD *)(a1 + 8));
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
    v6 = 0;
    *v8 = v10;
    return v6;
  }
  v4 = v3 - 1;
  if ( !v4 )
    return (unsigned int)sub_1803AD268(a1, *a3);
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)sub_1803AD320(a1, *a3);
  if ( v5 == 1 )
  {
    v6 = 0;
    *(_QWORD *)*a3 = 0LL;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
