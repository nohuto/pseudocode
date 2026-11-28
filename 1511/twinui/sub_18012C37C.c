/*
 * XREFs of sub_18012C37C @ 0x18012C37C
 * Callers:
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_1803F6770 @ 0x1803F6770 (sub_1803F6770.c)
 * Callees:
 *     sub_1800642E0 @ 0x1800642E0 (sub_1800642E0.c)
 *     sub_180076180 @ 0x180076180 (sub_180076180.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18012C37C(__int64 *a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64); // rsi
  _QWORD *(__fastcall *v5)(__int64, volatile signed __int32 **); // rsi
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = a2;
  if ( a2 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
    if ( v3 == sub_1800642E0 )
      sub_1800642E0(a2);
    else
      v3(a2);
  }
  while ( *a1 && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 168LL))(*a1) )
  {
    v5 = *(_QWORD *(__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)*a1 + 24LL);
    if ( (char *)v5 == (char *)sub_180076180 )
      v6 = (char *)sub_180076180(*a1, &v10);
    else
      v6 = (char *)v5(*a1, &v10);
    sub_1800904D8((volatile signed __int32 **)a1, v6);
    sub_1800905C0(&v10, v7, v8, v9);
  }
  return a1;
}
