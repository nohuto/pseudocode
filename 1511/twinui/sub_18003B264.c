/*
 * XREFs of sub_18003B264 @ 0x18003B264
 * Callers:
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LPVOID __fastcall sub_18003B264(int *a1)
{
  LPVOID result; // rax
  _DWORD *v3; // rcx
  int v4; // eax
  int v5; // [rsp+30h] [rbp-58h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-54h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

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
  result = Context;
  v3 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v3 > 5u )
  {
    v4 = *a1;
    v11 = 0;
    v5 = v4;
    v9 = &v5;
    v10 = 4;
    return (LPVOID)sub_1800AEDB0(v3, &unk_180642606, 0LL, 0LL, 3, v8);
  }
  return result;
}
