/*
 * XREFs of sub_1800C2650 @ 0x1800C2650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180136950 @ 0x180136950 (sub_180136950.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C2650(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v12 = -2LL;
  if ( !*(_DWORD *)(a1 + 100)
    || !*(_QWORD *)(a1 + 72)
    || (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64), a2, &v11) < 0
    || !v11 )
  {
    return 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64), &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_1800DA46C(&v10);
    v6 = v10;
    if ( !v10 )
    {
      v5 = -2147024882;
      sub_1800E45D0(retaddr, 380LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", 2147942414LL);
      goto LABEL_16;
    }
    v9 = 0LL;
    v7 = sub_180049C90(&v9, &v13);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 383LL;
LABEL_15:
      sub_1800E45D0(retaddr, v8, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v7);
      sub_1801368F0(&v9);
LABEL_16:
      if ( v6 )
      {
        v10 = 0LL;
        sub_1800DA4D0(v6);
      }
      return v5;
    }
    sub_180136950(v6 + 40, v9);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 296LL))(*(_QWORD *)(a1 + 72), v6);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 386LL;
      goto LABEL_15;
    }
    sub_1801368F0(&v9);
    v10 = 0LL;
    sub_1800DA4D0(v6);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 377LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v4);
  return v5;
}
