/*
 * XREFs of sub_1805D6A4C @ 0x1805D6A4C
 * Callers:
 *     sub_180568538 @ 0x180568538 (sub_180568538.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D6930 @ 0x1805D6930 (sub_1805D6930.c)
 */

__int64 sub_1805D6A4C(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v3; // r14
  unsigned int v4; // ebp
  int v5; // esi
  int v7; // [rsp+80h] [rbp+18h] BYREF
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v10; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v7 = a3;
  v3 = v10;
  v4 = a1;
  *(_QWORD *)v10 = 0LL;
  v5 = sub_1805D6930(a1, (__int64 *)va1);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
           v10,
           v4,
           4LL,
           260LL,
           &unk_1806DCBD0,
           (__int64 *)va,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, void *, __int64))v8)(v8, &unk_1806DCBD0, v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v5;
}
