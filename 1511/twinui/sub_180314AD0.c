/*
 * XREFs of sub_180314AD0 @ 0x180314AD0
 * Callers:
 *     sub_180163BF0 @ 0x180163BF0 (sub_180163BF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803093B8 @ 0x1803093B8 (sub_1803093B8.c)
 */

__int64 __fastcall sub_180314AD0(_QWORD *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  __int64 v4; // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = (__int64)(a1 - 1);
  v7 = -2147467259;
  if ( sub_18030546C((__int64)(a1 - 1)) )
  {
    v7 = 0;
    v3 = a1[23];
    if ( !v3 || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 96LL))(a1[23]) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64, __int64, char *))(*a1 + 64LL))(a1, 1LL, 4LL, &v8);
      if ( a1[28] )
      {
        v6[0] = v1;
        v6[1] = &v7;
        v4 = sub_18030546C(v1);
        sub_1803093B8(v4 + 192, (__int64)v6);
      }
      (*(void (__fastcall **)(_QWORD *, char *))(*a1 + 72LL))(a1, &v8);
    }
  }
  return v7;
}
