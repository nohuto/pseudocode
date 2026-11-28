/*
 * XREFs of sub_18058E868 @ 0x18058E868
 * Callers:
 *     sub_180127EFC @ 0x180127EFC (sub_180127EFC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058E7D0 @ 0x18058E7D0 (sub_18058E7D0.c)
 */

char sub_18058E868()
{
  char result; // al
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (dword_180762A5C & 1) == 0 )
  {
    dword_180762A5C |= 1u;
    atexit((void (*)(void))sub_1801771D0);
  }
  InitOnceBeginInitialize(&stru_1807610B0, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1807610B8 = (__int64)off_1805F17E0;
    Context = &qword_1807610B8;
    qword_1807610C0 = *((_QWORD *)sub_18058E7D0() + 1);
    byte_1807610C8 = 0;
    dword_1807610CC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1807610B8 + 8))(&qword_1807610B8);
    InitOnceComplete(&stru_1807610B0, 0, &qword_1807610B8);
  }
  result = (char)Context;
  v1 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v1 > 5u )
  {
    result = sub_18010E4F4((__int64)v1, 0x200000000000LL);
    if ( result )
      return sub_1800AEDB0(v2, byte_180656BA2, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
