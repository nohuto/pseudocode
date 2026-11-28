/*
 * XREFs of sub_18033B7A4 @ 0x18033B7A4
 * Callers:
 *     sub_18033B0E4 @ 0x18033B0E4 (sub_18033B0E4.c)
 *     sub_18033B6A0 @ 0x18033B6A0 (sub_18033B6A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_18033C11C @ 0x18033C11C (sub_18033C11C.c)
 *     sub_18033C32C @ 0x18033C32C (sub_18033C32C.c)
 */

__int64 __fastcall sub_18033B7A4(_QWORD *a1, _QWORD *a2, unsigned int a3, int a4, unsigned int *a5)
{
  unsigned int *v5; // rsi
  __int64 result; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  unsigned int v13; // r13d
  __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD v16[7]; // [rsp+20h] [rbp-38h] BYREF

  v5 = a5;
  result = 0LL;
  *a5 = 0;
  do
  {
    if ( *v5 >= a3 )
      break;
    v11 = a2[1];
    if ( !v11 )
      break;
    v12 = (unsigned int)(rand() % v11);
    v13 = *(_DWORD *)(*a2 + 4 * v12);
    LODWORD(a5) = v13;
    sub_1802F4F50(a2, v12);
    v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
    result = sub_1802EE768(v14 + 216, (__int64)&a5, v16);
    if ( (int)result < 0 )
      break;
    if ( a4 )
    {
      if ( a4 == 1 )
        result = sub_18033C11C(a1, v13, v16[0], v5);
    }
    else
    {
      result = sub_18033C32C(a1, v15, v16[0], v5);
    }
  }
  while ( (int)result >= 0 );
  return result;
}
