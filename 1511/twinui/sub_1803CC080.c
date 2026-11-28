/*
 * XREFs of sub_1803CC080 @ 0x1803CC080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 *     sub_180104CAC @ 0x180104CAC (sub_180104CAC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CC080(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v8 = sub_180104CAC((RTL_SRWLOCK *)(a1 - 64), a2, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 104LL))(v10, a3, a4);
    if ( v8 >= 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BD8(RegHandle, &stru_180659FB0, 6);
      sub_180104A04(a1 - 64, a2);
    }
  }
  sub_1800CA7D0(&v10);
  return (unsigned int)v8;
}
