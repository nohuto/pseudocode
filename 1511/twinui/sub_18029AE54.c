/*
 * XREFs of sub_18029AE54 @ 0x18029AE54
 * Callers:
 *     sub_18029DCB0 @ 0x18029DCB0 (sub_18029DCB0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029DB84 @ 0x18029DB84 (sub_18029DB84.c)
 */

char __fastcall sub_18029AE54(__int128 *a1)
{
  char result; // al
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int128 v5; // xmm0
  BOOL fPending; // [rsp+30h] [rbp-68h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-60h] BYREF
  __int128 v8; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-48h] BYREF
  __int128 *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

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
  v3 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v3 > 5u )
  {
    result = sub_18010E4F4((__int64)v3, 0x200000000000LL);
    if ( result )
    {
      v5 = *a1;
      v12 = 0;
      v10 = &v8;
      v8 = v5;
      v11 = 16;
      return sub_1800AEDB0(v4, byte_180646958, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return result;
}
