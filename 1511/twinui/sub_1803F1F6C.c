/*
 * XREFs of sub_1803F1F6C @ 0x1803F1F6C
 * Callers:
 *     sub_1803FCDE0 @ 0x1803FCDE0 (sub_1803FCDE0.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_1803F1F6C(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  char *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = a2;
  sub_1800902D8(a1);
  while ( *a1 && (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a1 + 400LL))(*a1) != 6 )
  {
    v3 = (char *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)*a1 + 24LL))(
                   *a1,
                   &v8);
    sub_1800904D8(a1, v3);
    sub_1800905C0(&v8, v4, v5, v6);
  }
  return a1;
}
