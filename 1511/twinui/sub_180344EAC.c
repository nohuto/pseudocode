/*
 * XREFs of sub_180344EAC @ 0x180344EAC
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 *     sub_180343EAC @ 0x180343EAC (sub_180343EAC.c)
 *     sub_180345138 @ 0x180345138 (sub_180345138.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180345E28 @ 0x180345E28 (sub_180345E28.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_180344EAC(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // r14
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdi
  _QWORD *v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = -2147467259;
  v6 = sub_18030A118(a2);
  if ( v6 )
  {
    v12 = 0LL;
    v7 = *(_QWORD *)(a1 + 24);
    sub_180008184((__int64 *)&v12);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v7 + 32LL))(v7, &v12);
    if ( v5 >= 0 )
    {
      v8 = v12;
      v9 = *v12;
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v9 + 24))(v8, v10, a3);
    }
    sub_180008184((__int64 *)&v12);
  }
  return (unsigned int)v5;
}
