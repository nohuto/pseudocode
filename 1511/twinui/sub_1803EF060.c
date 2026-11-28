/*
 * XREFs of sub_1803EF060 @ 0x1803EF060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EF560 @ 0x1803EF560 (sub_1803EF560.c)
 */

__int64 __fastcall sub_1803EF060(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 8) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 592) + 256LL))(*(_QWORD *)(a1 + 592), a2);
  else
    return sub_1803EF560();
}
