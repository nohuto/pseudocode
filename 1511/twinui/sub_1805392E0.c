/*
 * XREFs of sub_1805392E0 @ 0x1805392E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_1805392E0(__int64 a1, __int64 a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  va_list va; // [rsp+40h] [rbp+18h]
  va_list va1; // [rsp+48h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, _QWORD);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)qword_18075FB58 + 80LL))(
         qword_18075FB58,
         a2,
         (__int64 *)va,
         va1);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 220, (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp", v2);
  return v3;
}
