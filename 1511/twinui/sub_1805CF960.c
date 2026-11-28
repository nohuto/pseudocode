/*
 * XREFs of sub_1805CF960 @ 0x1805CF960
 * Callers:
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CEFDC @ 0x1805CEFDC (sub_1805CEFDC.c)
 */

char __fastcall sub_1805CF960(__int64 a1, int a2, int a3)
{
  char result; // al
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+38h] [rbp-41h] BYREF
  int v8; // [rsp+3Ch] [rbp-3Dh] BYREF
  int v9; // [rsp+40h] [rbp-39h] BYREF
  BOOL fPending; // [rsp+44h] [rbp-35h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-21h] BYREF
  int *v13; // [rsp+78h] [rbp-1h]
  int v14; // [rsp+80h] [rbp+7h]
  int v15; // [rsp+84h] [rbp+Bh]
  int *v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+90h] [rbp+17h]
  int v18; // [rsp+94h] [rbp+1Bh]
  int *v19; // [rsp+98h] [rbp+1Fh]
  int v20; // [rsp+A0h] [rbp+27h]
  int v21; // [rsp+A4h] [rbp+2Bh]
  int *v22; // [rsp+A8h] [rbp+2Fh]
  int v23; // [rsp+B0h] [rbp+37h]
  int v24; // [rsp+B4h] [rbp+3Bh]
  int v25; // [rsp+E0h] [rbp+67h] BYREF

  v25 = a2;
  if ( (dword_180762A88 & 1) == 0 )
  {
    dword_180762A88 |= 1u;
    atexit((void (*)(void))sub_1801772B0);
  }
  InitOnceBeginInitialize(&stru_1807611A8, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1807611B0 = (__int64)off_1805F17E0;
    Context = &qword_1807611B0;
    qword_1807611B8 = *((_QWORD *)sub_1805CEFDC() + 1);
    byte_1807611C0 = 0;
    dword_1807611C4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1807611B0 + 8))(&qword_1807611B0);
    InitOnceComplete(&stru_1807611A8, 0, &qword_1807611B0);
  }
  result = (char)Context;
  v5 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v5 > 5u )
  {
    result = sub_18010E4F4((__int64)v5, 0x400000000000LL);
    if ( result )
    {
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v13 = &v25;
      v16 = &v9;
      v19 = &v7;
      v22 = &v8;
      v14 = 4;
      v9 = a3;
      v17 = 4;
      v7 = 3;
      v20 = 4;
      v8 = 4;
      v23 = 4;
      return sub_1800AEDB0(v6, byte_1806571F0, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return result;
}
