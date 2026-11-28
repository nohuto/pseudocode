/*
 * XREFs of sub_1800420D0 @ 0x1800420D0
 * Callers:
 *     sub_180041E18 @ 0x180041E18 (sub_180041E18.c)
 * Callees:
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800420D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rbx
  __int64 (__fastcall *v4)(_QWORD); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v4 = **v3;
  if ( v4 == sub_180090900 )
    v5 = sub_180090900(*(_QWORD *)(a1 + 16));
  else
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v4)(*(_QWORD *)(a1 + 16), a2, a3);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v5);
  return v6;
}
