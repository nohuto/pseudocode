/*
 * XREFs of sub_1800499EC @ 0x1800499EC
 * Callers:
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 *     sub_1800499B0 @ 0x1800499B0 (sub_1800499B0.c)
 *     sub_180522CF8 @ 0x180522CF8 (sub_180522CF8.c)
 *     sub_180522EF0 @ 0x180522EF0 (sub_180522EF0.c)
 * Callees:
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180523184 @ 0x180523184 (sub_180523184.c)
 */

__int64 __fastcall sub_1800499EC(__int64 a1, unsigned int a2)
{
  __int64 v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v8[80]; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 96) && *(_BYTE *)(a1 + 137) )
  {
    v5 = a1 + 184;
    sub_1800A32B0(a1 + 184, v8);
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96));
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        299LL,
        "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (unsigned int)v6);
      sub_1800E85E0(v8);
      return v7;
    }
    sub_180523184(v5, a2);
    sub_1800E85E0(v8);
  }
  if ( **(_DWORD **)(a1 + 232) == 1 )
    sub_1800A3830(a1 + 184, 2147549183LL);
  *(_BYTE *)(a1 + 137) = 0;
  return 0LL;
}
