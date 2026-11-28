/*
 * XREFs of sub_1803CBFF0 @ 0x1803CBFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180104CAC @ 0x180104CAC (sub_180104CAC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CBFF0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v8 = sub_180104CAC((RTL_SRWLOCK *)(a1 - 72), a2, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 136LL))(v10, a3, a4);
  sub_1800CA7D0(&v10);
  return (unsigned int)v8;
}
