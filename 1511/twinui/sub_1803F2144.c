/*
 * XREFs of sub_1803F2144 @ 0x1803F2144
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_1803F2F80 @ 0x1803F2F80 (sub_1803F2F80.c)
 * Callees:
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F2144(volatile signed __int32 *a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  volatile signed __int32 *v13; // [rsp+40h] [rbp+20h] BYREF
  volatile signed __int32 *v14; // [rsp+48h] [rbp+28h] BYREF
  volatile signed __int32 *v15; // [rsp+50h] [rbp+30h] BYREF

  v1 = a1;
  v14 = a1;
  sub_1800902D8(&v14);
  (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v1 + 24LL))(v1, &v13);
  while ( v13 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v13 + 288LL))(v13, v1);
    sub_180090544((__int64 *)&v14, (__int64 *)&v13);
    v5 = (char *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   &v15);
    sub_1800904D8(&v13, v5);
    sub_1800905C0(&v15, v6, v7, v8);
    v1 = v14;
  }
  sub_1800905C0(&v13, v2, v3, v4);
  return sub_1800905C0(&v14, v9, v10, v11);
}
