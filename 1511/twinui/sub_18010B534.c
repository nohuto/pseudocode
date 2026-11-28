/*
 * XREFs of sub_18010B534 @ 0x18010B534
 * Callers:
 *     sub_18010B0BC @ 0x18010B0BC (sub_18010B0BC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180142D5C @ 0x180142D5C (sub_180142D5C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONG __fastcall sub_18010B534(int *a1, __int64 a2)
{
  ULONG result; // eax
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

  if ( (dword_18075FFE0 & 1) == 0 )
  {
    dword_18075FFE0 |= 1u;
    atexit(sub_180176D50);
  }
  InitOnceBeginInitialize(&stru_18075FFE8, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18075FFF0 = (__int64)off_1805F17E0;
    Context = &qword_18075FFF0;
    qword_18075FFF8 = *(_QWORD *)(sub_180142D5C() + 8);
    byte_180760000 = 0;
    dword_180760004 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18075FFF0 + 8))(&qword_18075FFF0);
    InitOnceComplete(&stru_18075FFE8, 0, &qword_18075FFF0);
  }
  result = (unsigned int)Context;
  v5 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v5 > 5u )
  {
    result = sub_18010E4F4(v5, 0x200000000000LL);
    if ( (_BYTE)result )
    {
      v7 = *a1;
      v14 = 0;
      v17 = 0;
      v8 = v7;
      v12 = &v8;
      v13 = 4;
      v15 = a2;
      v16 = 4;
      return sub_1800AEDB0(v6, byte_18064252B, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return result;
}
