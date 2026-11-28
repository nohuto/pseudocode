/*
 * XREFs of sub_1801012F8 @ 0x1801012F8
 * Callers:
 *     sub_1800A51AC @ 0x1800A51AC (sub_1800A51AC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONG sub_1801012F8()
{
  ULONG result; // eax
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180760838 = (__int64)off_1805F17E0;
    Context = &qword_180760838;
    qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  result = (unsigned int)Context;
  v1 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v1 > 5u )
  {
    result = sub_18010E4F4(v1, 0x200000000000LL);
    if ( (_BYTE)result )
      return sub_1800AEDB0(v2, byte_18064297E, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
