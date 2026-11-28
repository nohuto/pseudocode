/*
 * XREFs of sub_1800C22A4 @ 0x1800C22A4
 * Callers:
 *     sub_1800C25B0 @ 0x1800C25B0 (sub_1800C25B0.c)
 *     sub_1800C2B60 @ 0x1800C2B60 (sub_1800C2B60.c)
 * Callees:
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C22A4(__int64 a1)
{
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 152) )
    return 0LL;
  sub_1800DA46C(&v9);
  v3 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 80) = 2;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 152) + 296LL))(*(_QWORD *)(a1 + 152), v3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      sub_1800C24F0(a1, 0LL);
      v9 = 0LL;
      sub_1800DA4D0(v3);
      return 0LL;
    }
    v6 = (unsigned int)v4;
    v7 = 694LL;
  }
  else
  {
    v5 = -2147024882;
    v6 = 2147942414LL;
    v7 = 692LL;
  }
  sub_1800E45D0(retaddr, v7, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v6);
  if ( v3 )
  {
    v9 = 0LL;
    sub_1800DA4D0(v3);
  }
  return v5;
}
