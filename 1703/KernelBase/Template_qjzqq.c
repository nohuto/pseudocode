/*
 * XREFs of Template_qjzqq @ 0x1800D1A24
 * Callers:
 *     PerfSetCounterRefValue @ 0x180082510 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x180084190 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180084DF0 (PerfSetULongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180085680 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180085750 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800D1620 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800D16F0 (PerfDecrementULongLongCounterValue.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qjzqq(__int64 a1, __int64 a2, int a3, __int64 a4, const wchar_t *a5, char a6, char a7)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  _QWORD v11[5]; // [rsp+20h] [rbp-31h] BYREF
  int v12; // [rsp+48h] [rbp-9h]
  int v13; // [rsp+4Ch] [rbp-5h]
  char *v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  char *v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+68h] [rbp+17h]
  int v18; // [rsp+B0h] [rbp+5Fh] BYREF

  v18 = a3;
  v7 = a5;
  v11[0] = &v18;
  v11[1] = 4LL;
  v11[2] = a4;
  v11[3] = 16LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v12 = v9;
  v13 = 0;
  if ( !a5 )
    v7 = L"NULL";
  v15 = 4LL;
  v11[4] = v7;
  v14 = &a6;
  v17 = 4LL;
  v16 = &a7;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, &DataError, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
}
