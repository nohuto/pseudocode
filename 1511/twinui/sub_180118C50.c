/*
 * XREFs of sub_180118C50 @ 0x180118C50
 * Callers:
 *     sub_1800A1ABC @ 0x1800A1ABC (sub_1800A1ABC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180118C50(__int64 a1)
{
  char result; // al
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  BOOL fPending; // [rsp+30h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  if ( (dword_18075FF88 & 1) == 0 )
  {
    dword_18075FF88 |= 1u;
    atexit(sub_180176D30);
  }
  InitOnceBeginInitialize(&stru_18075FF90, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18075FF98 = (__int64)off_1805F17E0;
    Context = &qword_18075FF98;
    qword_18075FFA0 = *(_QWORD *)(sub_1801355FC() + 8);
    byte_18075FFA8 = 0;
    dword_18075FFAC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18075FF98 + 8))(&qword_18075FF98);
    InitOnceComplete(&stru_18075FF90, 0, &qword_18075FF98);
  }
  result = (char)Context;
  v3 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v3 > 5u )
  {
    result = sub_18010E4F4((__int64)v3, 0x200000000000LL);
    if ( result )
    {
      v10 = 0;
      v8 = a1;
      v9 = 1;
      return sub_1800AEDB0(v4, byte_180643C81, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
  return result;
}
