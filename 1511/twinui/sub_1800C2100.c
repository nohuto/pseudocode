/*
 * XREFs of sub_1800C2100 @ 0x1800C2100
 * Callers:
 *     sub_1800C28C0 @ 0x1800C28C0 (sub_1800C28C0.c)
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 * Callees:
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DA41C @ 0x1800DA41C (sub_1800DA41C.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1801353C4 @ 0x1801353C4 (sub_1801353C4.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180136950 @ 0x180136950 (sub_180136950.c)
 *     sub_1801373DC @ 0x1801373DC (sub_1801373DC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180299C18 @ 0x180299C18 (sub_180299C18.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800C2100(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rdi
  int v6; // eax
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v11[1] = -2LL;
  sub_1801373DC(a2, *(_QWORD *)(a1 + 144));
  v12[0] = 0LL;
  v12[1] = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 144) + 72LL))(*(_QWORD *)(a1 + 144), v12);
  if ( (int)result >= 0 )
  {
    sub_1800DA46C(v11);
    v5 = (_DWORD *)v11[0];
    if ( !v11[0] )
      sub_180299C18(retaddr, 768LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp");
    v8 = 0LL;
    sub_1801368F0(&v8);
    v6 = sub_1801353C4(&v8, v12);
    if ( v5 && v6 >= 0 )
    {
      sub_180136950(v5 + 10, v8);
      v5[21] = 7;
      v5[22] = 0;
      v5[31] = 8;
      v9 = 0LL;
      sub_1800DA3D0(&v9);
      sub_1800C1FC8(a1, a2, &v9);
      sub_1800DA41C(v5 + 32, v9);
      v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 296LL))(a2, v5);
      if ( v7 < 0 )
        sub_180145174(retaddr, 790LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v7);
      sub_1800DA3D0(&v9);
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v10) >= 0 && v10 )
      sub_1800C24F0(a1, a2);
    result = sub_1801368F0(&v8);
    if ( v5 )
    {
      v11[0] = 0LL;
      return sub_1800DA4D0(v5);
    }
  }
  return result;
}
