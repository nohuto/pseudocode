/*
 * XREFs of sub_180435150 @ 0x180435150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FEBDC @ 0x1801FEBDC (sub_1801FEBDC.c)
 *     sub_18042DD08 @ 0x18042DD08 (sub_18042DD08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180435150(__int64 a1, __int64 a2)
{
  HSTRING *v3; // rcx
  int v4; // ebx
  volatile signed __int32 **v5; // rax
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+58h] [rbp+20h]

  v7 = a2;
  v3 = (HSTRING *)(a1 + 280);
  if ( a2 )
  {
    v4 = sub_180113DF4((__int64)v3, &v7);
  }
  else
  {
    sub_1801FEBDC(v3);
    v4 = 0;
  }
  if ( v4 >= 0 && *(_QWORD *)(a1 + 224) )
  {
    v7 = 0LL;
    v9 = &v8;
    v5 = (volatile signed __int32 **)sub_180034DFC(&v8, (_QWORD *)(a1 + 224));
    v4 = sub_18042DD08(v5, &v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
    sub_180008184(&v7);
  }
  return (unsigned int)v4;
}
