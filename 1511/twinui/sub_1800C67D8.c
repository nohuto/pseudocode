/*
 * XREFs of sub_1800C67D8 @ 0x1800C67D8
 * Callers:
 *     sub_180109994 @ 0x180109994 (sub_180109994.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C8164 @ 0x1800C8164 (sub_1800C8164.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONG sub_1800C67D8()
{
  ULONG result; // eax
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (dword_180760888 & 1) == 0 )
  {
    dword_180760888 |= 1u;
    atexit(sub_180176D90);
  }
  InitOnceBeginInitialize(&stru_180760890, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180760898 = (__int64)off_1805F17E0;
    Context = &qword_180760898;
    qword_1807608A0 = *(_QWORD *)(sub_1800C8164() + 8);
    byte_1807608A8 = 0;
    dword_1807608AC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760898 + 8))(&qword_180760898);
    InitOnceComplete(&stru_180760890, 0, &qword_180760898);
  }
  result = (unsigned int)Context;
  v1 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v1 > 5u )
  {
    result = sub_18010E4F4(v1, 0x200000000000LL);
    if ( (_BYTE)result )
      return sub_1800AEDB0(v2, byte_18064645D, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
