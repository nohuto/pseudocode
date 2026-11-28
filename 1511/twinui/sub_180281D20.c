/*
 * XREFs of sub_180281D20 @ 0x180281D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180281D20(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 128);
  v6 = *(_QWORD *)(a1 + 128);
  v2 = v6;
  sub_180007414(&v6);
  sub_180008184(v1);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 96LL))(v2);
    LODWORD(v2) = v3;
    if ( v3 < 0 )
      sub_1800E45D0((int)retaddr, 419, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v3);
  }
  sub_180008184(&v6);
  return (unsigned int)v2;
}
