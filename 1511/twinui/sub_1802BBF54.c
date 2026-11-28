/*
 * XREFs of sub_1802BBF54 @ 0x1802BBF54
 * Callers:
 *     sub_1802BC2C0 @ 0x1802BC2C0 (sub_1802BC2C0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C898C @ 0x1800C898C (sub_1800C898C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char sub_1802BBF54()
{
  char result; // al
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (dword_1807601A0 & 1) == 0 )
  {
    dword_1807601A0 |= 1u;
    atexit((void (*)(void))sub_180176E60);
  }
  InitOnceBeginInitialize(&stru_1807601A8, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1807601B0 = (__int64)off_1805F17E0;
    Context = &qword_1807601B0;
    qword_1807601B8 = *((_QWORD *)sub_1800C898C() + 1);
    byte_1807601C0 = 0;
    dword_1807601C4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1807601B0 + 8))(&qword_1807601B0);
    InitOnceComplete(&stru_1807601A8, 0, &qword_1807601B0);
  }
  result = (char)Context;
  v1 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v1 > 5u )
  {
    result = sub_18010E4F4((__int64)v1, 0x400000000000LL);
    if ( result )
      return sub_1800AEDB0(v2, byte_180649557, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
