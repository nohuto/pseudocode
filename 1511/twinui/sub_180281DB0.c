/*
 * XREFs of sub_180281DB0 @ 0x180281DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180281DB0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v2 = (__int64 *)(a1 + 128);
  v7 = *(_QWORD *)(a1 + 128);
  v3 = v7;
  sub_180007414(&v7);
  sub_180008184(v2);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 88LL))(v3, v8);
    LODWORD(v3) = v4;
    if ( v4 < 0 )
      sub_1800E45D0((int)retaddr, 407, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v4);
  }
  sub_180008184(&v7);
  return (unsigned int)v3;
}
