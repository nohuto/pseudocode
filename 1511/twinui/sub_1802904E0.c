/*
 * XREFs of sub_1802904E0 @ 0x1802904E0
 * Callers:
 *     sub_1800AC2A0 @ 0x1800AC2A0 (sub_1800AC2A0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180142CC4 @ 0x180142CC4 (sub_180142CC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1802904E0(unsigned __int8 *a1, __int64 a2)
{
  char result; // al
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // [rsp+38h] [rbp-9h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-5h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-1h] BYREF
  _BYTE v11[32]; // [rsp+48h] [rbp+7h] BYREF
  int *v12; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+33h]
  __int64 v15; // [rsp+78h] [rbp+37h]
  int v16; // [rsp+80h] [rbp+3Fh]
  int v17; // [rsp+84h] [rbp+43h]

  if ( (dword_180760038 & 1) == 0 )
  {
    dword_180760038 |= 1u;
    atexit((void (*)(void))sub_180176D70);
  }
  InitOnceBeginInitialize(&stru_180760040, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180760048 = (__int64)off_1805F17E0;
    Context = &qword_180760048;
    qword_180760050 = *((_QWORD *)sub_180142CC4() + 1);
    byte_180760058 = 0;
    dword_18076005C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760048 + 8))(&qword_180760048);
    InitOnceComplete(&stru_180760040, 0, &qword_180760048);
  }
  result = (char)Context;
  v5 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v5 > 5u )
  {
    result = sub_18010E4F4((__int64)v5, 0x200000000000LL);
    if ( result )
    {
      v7 = *a1;
      v14 = 0;
      v17 = 0;
      v8 = v7;
      v12 = &v8;
      v13 = 4;
      v15 = a2;
      v16 = 4;
      return sub_1800AEDB0(v6, byte_1806450FD, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return result;
}
