/*
 * XREFs of sub_18029D470 @ 0x18029D470
 * Callers:
 *     sub_18029E860 @ 0x18029E860 (sub_18029E860.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029DB84 @ 0x18029DB84 (sub_18029DB84.c)
 */

char sub_18029D470()
{
  char result; // al
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (dword_1807629A4 & 1) == 0 )
  {
    dword_1807629A4 |= 1u;
    atexit((void (*)(void))sub_180176DC0);
  }
  InitOnceBeginInitialize(&stru_180760F18, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180760F20 = (__int64)off_1805F17E0;
    Context = &qword_180760F20;
    qword_180760F28 = *(_QWORD *)(sub_18029DB84() + 8);
    byte_180760F30 = 0;
    dword_180760F34 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760F20 + 8))(&qword_180760F20);
    InitOnceComplete(&stru_180760F18, 0, &qword_180760F20);
  }
  result = (char)Context;
  v1 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v1 > 5u )
  {
    result = sub_18010E4F4((__int64)v1, 0x200000000000LL);
    if ( result )
      return sub_1800AEDB0(v2, byte_18064805D, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
