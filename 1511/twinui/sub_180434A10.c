/*
 * XREFs of sub_180434A10 @ 0x180434A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DD08 @ 0x18042DD08 (sub_18042DD08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180434A10(__int64 a1)
{
  int v2; // ebx
  volatile signed __int32 **v3; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B5F0);
  v2 = 0;
  if ( *(_QWORD *)(a1 + 224) )
  {
    v5 = 0LL;
    v7 = &v6;
    v3 = (volatile signed __int32 **)sub_180034DFC(&v6, (_QWORD *)(a1 + 224));
    v2 = sub_18042DD08(v3, &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
    sub_180008184(&v5);
  }
  return (unsigned int)v2;
}
