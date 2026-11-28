/*
 * XREFs of sub_1802AAC20 @ 0x1802AAC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AAB10 @ 0x1802AAB10 (sub_1802AAB10.c)
 */

__int64 __fastcall sub_1802AAC20(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  sub_1800B27BC(&v10);
  v8 = sub_1802AAB10(*(_QWORD *)(a1 + 40), a2, &v10);
  if ( v8 >= 0 )
    v8 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v10)(v10, a3, a4);
  sub_1800B27BC(&v10);
  return (unsigned int)v8;
}
