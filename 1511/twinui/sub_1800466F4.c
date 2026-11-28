/*
 * XREFs of sub_1800466F4 @ 0x1800466F4
 * Callers:
 *     sub_180046640 @ 0x180046640 (sub_180046640.c)
 *     sub_1800B5D60 @ 0x1800B5D60 (sub_1800B5D60.c)
 * Callees:
 *     sub_180046750 @ 0x180046750 (sub_180046750.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800466F4(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*a1 )
  {
    v3 = -2147019873;
    v5 = 97LL;
LABEL_9:
    sub_1800E45D0(retaddr, v5, "shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp", v3);
    return v3;
  }
  v1 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL);
  if ( v1 == sub_180046750 )
    v2 = sub_180046750(*a1);
  else
    v2 = v1(*a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 98LL;
    goto LABEL_9;
  }
  return v3;
}
