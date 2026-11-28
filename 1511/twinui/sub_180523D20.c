/*
 * XREFs of sub_180523D20 @ 0x180523D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180523CF0 @ 0x180523CF0 (sub_180523CF0.c)
 */

__int64 __fastcall sub_180523D20(__int64 a1)
{
  unsigned int v1; // ebp
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80), v1);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_1800E45D0((int)retaddr, 125, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v3);
      return v4;
    }
    *(_DWORD *)(a1 + 104) = 0;
  }
  DestroyWindow(*(HWND *)(a1 + 32));
  sub_180523CF0(a1);
  sub_18012DECC((volatile signed __int32 **)(a1 + 64));
  return 0LL;
}
