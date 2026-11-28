/*
 * XREFs of sub_18048C6F8 @ 0x18048C6F8
 * Callers:
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_18048E038 @ 0x18048E038 (sub_18048E038.c)
 *     sub_18048E234 @ 0x18048E234 (sub_18048E234.c)
 *     sub_18048E538 @ 0x18048E538 (sub_18048E538.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18048C6F8(__int64 *a1, volatile signed __int32 **a2, volatile signed __int32 *a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rax
  int v9; // ebp
  __int64 v10; // rdi
  volatile signed __int32 *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a1;
    v12 = 0LL;
    v9 = -1;
    v10 = *(_QWORD *)(v8 + 8 * v4);
    sub_1800CA7D0((__int64 *)&v12);
    if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 96LL))(v10, &v12) >= 0 )
      v9 = ((unsigned int)sub_1800C113C(v12, *a2) != 0) - 1;
    sub_1800CA7D0((__int64 *)&v12);
    if ( !v9 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
