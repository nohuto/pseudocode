/*
 * XREFs of sub_180053848 @ 0x180053848
 * Callers:
 *     sub_180052E60 @ 0x180052E60 (sub_180052E60.c)
 * Callees:
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180053848(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rsi
  __int64 v5; // rdx
  _QWORD *v6; // r14
  bool v7; // bl
  __int64 v8; // rcx
  _BYTE v10[64]; // [rsp+28h] [rbp-40h] BYREF
  char v11; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp+10h]
  __int64 v13; // [rsp+80h] [rbp+18h]

  v13 = a3;
  for ( i = a1; i != a2; i += 16LL )
  {
    v6 = (_QWORD *)sub_180053944(v10, i);
    v12 = v6;
    v7 = *(_QWORD *)(*v6 + 40LL)
      && (*(int (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)(*v6 + 40LL) + 72LL))(
           *(_QWORD *)(*v6 + 40LL),
           v13,
           &v11) >= 0
      && v11;
    v8 = v6[1];
    if ( v8 )
      sub_18011F294(v8, v5);
    if ( v7 )
      break;
  }
  return i;
}
