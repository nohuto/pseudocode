/*
 * XREFs of sub_1803A02D8 @ 0x1803A02D8
 * Callers:
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 *     sub_18039FCE0 @ 0x18039FCE0 (sub_18039FCE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_1803BA354 @ 0x1803BA354 (sub_1803BA354.c)
 */

__int64 __fastcall sub_1803A02D8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // r14
  __int64 result; // rax

  v7 = sub_180309F88(a4);
  if ( !v7 )
    return 2147942487LL;
  if ( *(_QWORD *)(a1 + 40) )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 8LL))(
             v7,
             a2,
             *(unsigned int *)(a1 + 48),
             a3,
             *(_QWORD *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 40));
  result = sub_1803BA354((void **)(a1 + 40));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 8LL))(
             v7,
             a2,
             *(unsigned int *)(a1 + 48),
             a3,
             *(_QWORD *)(a1 + 40));
  return result;
}
