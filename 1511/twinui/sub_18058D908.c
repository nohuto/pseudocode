/*
 * XREFs of sub_18058D908 @ 0x18058D908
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

char __fastcall sub_18058D908(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  BOOL fPending; // [rsp+38h] [rbp-29h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v11[32]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v12; // [rsp+68h] [rbp+7h]
  int v13; // [rsp+70h] [rbp+Fh]
  int v14; // [rsp+74h] [rbp+13h]
  __int64 v15; // [rsp+78h] [rbp+17h]
  int v16; // [rsp+80h] [rbp+1Fh]
  int v17; // [rsp+84h] [rbp+23h]
  __int64 v18; // [rsp+88h] [rbp+27h]
  int v19; // [rsp+90h] [rbp+2Fh]
  int v20; // [rsp+94h] [rbp+33h]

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
    qword_1807610C0 = *(_QWORD *)(sub_18058E7D0() + 8);
    byte_1807610C8 = 0;
    dword_1807610CC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1807610B8 + 8))(&qword_1807610B8);
    InitOnceComplete(&stru_1807610B0, 0, &qword_1807610B8);
  }
  result = (char)Context;
  v7 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v7 > 5u )
  {
    result = sub_18010E4F4((__int64)v7, 0x200000000000LL);
    if ( result )
    {
      v14 = 0;
      v17 = 0;
      v20 = 0;
      v13 = 4;
      v16 = 4;
      v19 = 4;
      v12 = a1;
      v15 = a2;
      v18 = a3;
      return sub_1800AEDB0(v8, byte_180656B52, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return result;
}
