/*
 * XREFs of sub_1803F52C0 @ 0x1803F52C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F3500 @ 0x1803F3500 (sub_1803F3500.c)
 */

char __fastcall sub_1803F52C0(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 908) || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 344LL))(a1) )
    return 0;
  v3 = *(_QWORD *)(a1 + 776);
  sub_180007414(&v3);
  sub_1803F3500((int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 784), (__int64)sub_180166890, &v3);
  return 1;
}
