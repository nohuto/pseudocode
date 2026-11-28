/*
 * XREFs of sub_1803F3E50 @ 0x1803F3E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F3E50(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64, __int64); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v5 = (**v3)(*(_QWORD *)(a1 + 16), a2, a3);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0((int)retaddr, 32, (int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v5);
  return v6;
}
