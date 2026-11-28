/*
 * XREFs of sub_1800C25B0 @ 0x1800C25B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C22A4 @ 0x1800C22A4 (sub_1800C22A4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C25B0(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  HWND ForegroundWindow; // rbp
  __int64 v11; // rdi
  bool v12; // bl
  volatile signed __int32 *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v13[1] = (volatile signed __int32 *)-2LL;
  if ( !*(_DWORD *)(a1 + 88)
    || !a4
    || (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 56) + 96LL))(*(_QWORD *)(a1 + 56), a4, &v15) < 0
    || a3 != 1
    || !v15 )
  {
    return 0LL;
  }
  if ( a5 == 2 )
  {
    v13[0] = 0LL;
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v11 = *(_QWORD *)(a1 + 40);
      sub_180008184((__int64 *)v13);
      (*(void (__fastcall **)(__int64, HWND, volatile signed __int32 **))(*(_QWORD *)v11 + 48LL))(
        v11,
        ForegroundWindow,
        v13);
    }
    v12 = (unsigned int)sub_1800C113C(v13[0], *(volatile signed __int32 **)(a1 + 64)) == 0;
    sub_180008184((__int64 *)v13);
    if ( !v12 )
      return 0LL;
  }
  v8 = sub_1800C22A4(a1 - 88);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 433LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v8);
  return v9;
}
