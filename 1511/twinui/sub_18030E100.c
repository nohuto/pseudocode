/*
 * XREFs of sub_18030E100 @ 0x18030E100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_18032402C @ 0x18032402C (sub_18032402C.c)
 */

__int64 __fastcall sub_18030E100(_QWORD *a1, int a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rbp
  __int64 v8; // rsi
  int v9; // eax
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  char v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 32LL))(a1, &v11);
  if ( v6 >= 0 )
  {
    v7 = sub_180309E24(v11);
    if ( v7 )
    {
      v8 = a1[26];
      v9 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*(a1 - 4) + 144LL))(a1 - 4, &v12);
      return (unsigned int)sub_18032402C(v7, v9, v8, a2, a3);
    }
  }
  return (unsigned int)v6;
}
