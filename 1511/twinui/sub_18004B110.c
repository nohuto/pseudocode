/*
 * XREFs of sub_18004B110 @ 0x18004B110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DA41C @ 0x1800DA41C (sub_1800DA41C.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18004B110(__int64 a1, int a2)
{
  __int64 v4; // rsi
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !*(_DWORD *)(a1 + 84) )
    return 0LL;
  *(_BYTE *)(a1 + 144) = a2 == 1;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  sub_1800DA46C(&v8);
  v4 = v8;
  if ( v8 )
  {
    v7 = 0LL;
    sub_1800DA3D0(&v7);
    sub_1800C1FC8(a1 - 104, *(_QWORD *)(a1 + 48), &v7);
    sub_1800DA41C(v4 + 128, v7);
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 296LL))(*(_QWORD *)(a1 + 48), v4);
    if ( v5 < 0 )
      sub_180145174(retaddr, 507LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v5);
    sub_1800DA3D0(&v7);
    v8 = 0LL;
    sub_1800DA4D0(v4);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 501LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", 2147942414LL);
  return 2147942414LL;
}
