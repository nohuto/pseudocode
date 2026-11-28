/*
 * XREFs of sub_180015194 @ 0x180015194
 * Callers:
 *     sub_180012D00 @ 0x180012D00 (sub_180012D00.c)
 *     sub_180012D30 @ 0x180012D30 (sub_180012D30.c)
 * Callees:
 *     sub_180014FC0 @ 0x180014FC0 (sub_180014FC0.c)
 *     sub_180015040 @ 0x180015040 (sub_180015040.c)
 *     sub_180015100 @ 0x180015100 (sub_180015100.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180015194(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _QWORD **a6)
{
  _QWORD *v6; // rsi
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD *); // rdi
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rsi
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v13 = a1;
  v6 = a6;
  *a6 = 0LL;
  sub_180015100((__int64 *)&a6, &v13, &v14, &v15, &v16);
  v7 = (volatile signed __int32 *)a6;
  if ( a6 )
  {
    v8 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**a6;
    if ( v8 == sub_180015040 )
      v9 = sub_180015040((__int64)a6, (__int64)&unk_1805F1170, v6);
    else
      v9 = v8((__int64)a6, (__int64)&unk_1805F1170, v6);
    v10 = v9;
    v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v11 == sub_180014FC0 )
      sub_180014FC0(v7);
    else
      v11(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
