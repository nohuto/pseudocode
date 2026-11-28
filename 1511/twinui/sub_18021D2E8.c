/*
 * XREFs of sub_18021D2E8 @ 0x18021D2E8
 * Callers:
 *     sub_18021D910 @ 0x18021D910 (sub_18021D910.c)
 *     sub_18021D9B0 @ 0x18021D9B0 (sub_18021D9B0.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021E2F0 @ 0x18021E2F0 (sub_18021E2F0.c)
 */

char __fastcall sub_18021D2E8(int *a1)
{
  char result; // al
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // [rsp+30h] [rbp-58h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-54h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  if ( (dword_180762988 & 1) == 0 )
  {
    dword_180762988 |= 1u;
    atexit((void (*)(void))sub_180176BF0);
  }
  InitOnceBeginInitialize(&stru_180760DB8, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180760DC0 = (__int64)off_1805F17E0;
    Context = &qword_180760DC0;
    qword_180760DC8 = *(_QWORD *)(sub_18021E2F0() + 8);
    byte_180760DD0 = 0;
    dword_180760DD4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760DC0 + 8))(&qword_180760DC0);
    InitOnceComplete(&stru_180760DB8, 0, &qword_180760DC0);
  }
  result = (char)Context;
  v3 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v3 > 5u )
  {
    result = sub_18010E4F4((__int64)v3, 0x400000000000LL);
    if ( result )
    {
      v5 = *a1;
      v12 = 0;
      v6 = v5;
      v10 = &v6;
      v11 = 4;
      return sub_1800AEDB0(v4, byte_180640D55, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return result;
}
