/*
 * XREFs of sub_180523000 @ 0x180523000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180522AF4 @ 0x180522AF4 (sub_180522AF4.c)
 */

__int64 __fastcall sub_180523000(__int64 a1, int a2, __int64 a3)
{
  volatile signed __int32 **v3; // rbx
  __int64 v6; // rcx
  int v7; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (volatile signed __int32 **)(a1 + 16);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
  v10 = a3;
  sub_180007414(&v10);
  v10 = a3;
  sub_180007414(&v10);
  sub_1800B27BC(v3);
  v7 = sub_180522AF4(v6, a2, v3, &v10);
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  if ( v7 < 0 )
    sub_1800E45D0((int)retaddr, 49, (int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp", v7);
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  return (unsigned int)v7;
}
