/*
 * XREFs of sub_180318298 @ 0x180318298
 * Callers:
 *     sub_18030E020 @ 0x18030E020 (sub_18030E020.c)
 *     sub_18030EE60 @ 0x18030EE60 (sub_18030EE60.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_1803146B0 @ 0x1803146B0 (sub_1803146B0.c)
 *     sub_180317760 @ 0x180317760 (sub_180317760.c)
 *     sub_18031A3BC @ 0x18031A3BC (sub_18031A3BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_180318298(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rax

  v5 = -2147467259;
  v6 = sub_18030A118(a2);
  if ( v6 )
  {
    v7 = *(__int64 **)(a1 + 272);
    v8 = *v7;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    return (*(unsigned int (__fastcall **)(__int64 *, __int64, __int64))(v8 + 24))(v7, v9, a3);
  }
  return v5;
}
