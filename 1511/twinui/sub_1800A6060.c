/*
 * XREFs of sub_1800A6060 @ 0x1800A6060
 * Callers:
 *     sub_1800A9730 @ 0x1800A9730 (sub_1800A9730.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A6060(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v3; // rdx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 688) )
    *(_BYTE *)(a1 + 688) = 0;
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
    v3 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    qword_180760840 = v3;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  v1 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v1 > 5u
    && (*(_QWORD *)(v1 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v1 + 24) & 0x200000000000LL) == *(_QWORD *)(v1 + 24) )
  {
    sub_1800AEDB0(v1, &unk_1806428E5, 0LL, 0LL, 2, v6);
  }
  return 0LL;
}
