/*
 * XREFs of sub_1802AA6C0 @ 0x1802AA6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AA6C0(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int i; // ebx
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v7); i >= 0; ++v4 )
  {
    if ( v4 >= v7 )
      break;
    v8 = 0LL;
    sub_1800B27BC(&v8);
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, volatile signed __int32 **))(*(_QWORD *)a2 + 32LL))(
          a2,
          v4,
          &iid,
          &v8);
    if ( i >= 0 )
      i = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)a1 + 40LL))(a1, v8);
    sub_1800B27BC(&v8);
  }
  return (unsigned int)i;
}
