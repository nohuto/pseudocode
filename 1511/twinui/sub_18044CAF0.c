/*
 * XREFs of sub_18044CAF0 @ 0x18044CAF0
 * Callers:
 *     sub_180441B60 @ 0x180441B60 (sub_180441B60.c)
 *     sub_18044C260 @ 0x18044C260 (sub_18044C260.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180431CA8 @ 0x180431CA8 (sub_180431CA8.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_180440AEC @ 0x180440AEC (sub_180440AEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044CAF0(__int64 a1, HSTRING a2)
{
  int v3; // ebx
  volatile signed __int32 **v4; // rax
  HSTRING v6; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+78h] [rbp+10h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v6 = a2;
  v3 = sub_180113E18(&v6, (PCWSTR *)&v7);
  if ( v3 >= 0 && (int)sub_180431CA8((int)a1 + 96, v7) >= 0 )
  {
    v8 = 0LL;
    v4 = (volatile signed __int32 **)sub_180034DFC(&v9, (_QWORD *)(a1 + 32));
    v3 = sub_18043ECE4(v4, &v8);
    if ( v3 < 0 || (v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v7), v3 < 0) )
      sub_180440AEC(a1 + 96, v7);
    else
      v3 = 0;
    sub_180008184(&v8);
  }
  return (unsigned int)v3;
}
