/*
 * XREFs of sub_180436DD0 @ 0x180436DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DB80 @ 0x18042DB80 (sub_18042DB80.c)
 *     sub_1804381F8 @ 0x1804381F8 (sub_1804381F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180436DD0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  volatile signed __int32 **v5; // rax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v10; // [rsp+68h] [rbp+38h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A8D0);
  v4 = 0;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v9 = 0LL;
    v10 = &v8;
    v5 = (volatile signed __int32 **)sub_180034DFC(&v8, (_QWORD *)(a1 + 232));
    v4 = sub_18042DB80(v5, &v9);
    if ( v4 >= 0 )
    {
      v6 = 0;
      if ( !(unsigned __int8)sub_1804381F8(a1 - 56) )
        v6 = 64;
      v8 = 0LL;
      sub_180008184(&v8);
      v4 = SHELL32_931(a2, v6, &stru_1806A7BB8, &v8, -2LL);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, v8);
      sub_180008184(&v8);
    }
    sub_180008184(&v9);
  }
  return (unsigned int)v4;
}
