/*
 * XREFs of sub_18044C26C @ 0x18044C26C
 * Callers:
 *     sub_1804408E0 @ 0x1804408E0 (sub_1804408E0.c)
 *     sub_18044B478 @ 0x18044B478 (sub_18044B478.c)
 *     sub_18044B594 @ 0x18044B594 (sub_18044B594.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180431CA8 @ 0x180431CA8 (sub_180431CA8.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_180440AEC @ 0x180440AEC (sub_180440AEC.c)
 *     sub_18054CCFC @ 0x18054CCFC (sub_18054CCFC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044C26C(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 **v6; // rax
  int v7; // ebx
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0LL;
  v6 = (volatile signed __int32 **)sub_180034DFC(&v10, (_QWORD *)(a1 + 32));
  v7 = sub_18043ECE4(v6, &v9);
  if ( v7 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 112) || (v7 = sub_18054CCFC(a1 + 96), v7 >= 0) )
    {
      v7 = sub_180440AEC((int)a1 + 96, a2);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, a2, a3);
        if ( v7 < 0 )
          sub_180431CA8(a1 + 96, a2);
        else
          v7 = 0;
      }
    }
  }
  sub_180008184(&v9);
  return (unsigned int)v7;
}
