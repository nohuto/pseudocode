/*
 * XREFs of sub_1802C46AC @ 0x1802C46AC
 * Callers:
 *     sub_1802C2890 @ 0x1802C2890 (sub_1802C2890.c)
 *     sub_1802C3580 @ 0x1802C3580 (sub_1802C3580.c)
 *     sub_1802C4500 @ 0x1802C4500 (sub_1802C4500.c)
 *     sub_1802C4FD0 @ 0x1802C4FD0 (sub_1802C4FD0.c)
 * Callees:
 *     sub_1802C2478 @ 0x1802C2478 (sub_1802C2478.c)
 */

__int64 __fastcall sub_1802C46AC(__int64 a1, HSTRING *a2, _QWORD *a3)
{
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+78h] [rbp+20h] BYREF

  result = sub_1802C2478(a1, a2, &v5, &v8, v7, &v6);
  if ( (int)result >= 0 )
  {
    *a3 = v6;
    return 0LL;
  }
  return result;
}
