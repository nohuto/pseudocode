/*
 * XREFs of sub_18002D900 @ 0x18002D900
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_18002CC80 @ 0x18002CC80 (sub_18002CC80.c)
 *     sub_18002EE70 @ 0x18002EE70 (sub_18002EE70.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HMONITOR __fastcall sub_18002D900(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v6)(__int64, tagRECT *); // rdi
  int v7; // eax
  HMONITOR result; // rax
  RECT rc; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  sub_18002EE70(a1, a2, a3, a4);
  v6 = *(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)a3 + 80LL);
  if ( v6 == sub_18002CC80 )
    v7 = sub_18002CC80(a3, &rc);
  else
    v7 = v6(a3, &rc);
  if ( v7 < 0 )
    return (HMONITOR)sub_180145174(
                       retaddr,
                       13LL,
                       "shell\\twinui\\multitaskingview\\lib\\SnapAssistViewAnimationCoordinatorBase.h",
                       (unsigned int)v7);
  result = MonitorFromRect(&rc, 0);
  *(_QWORD *)(a1 + 184) = result;
  return result;
}
