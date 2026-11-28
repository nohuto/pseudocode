/*
 * XREFs of sub_18034E40C @ 0x18034E40C
 * Callers:
 *     sub_18034E4D0 @ 0x18034E4D0 (sub_18034E4D0.c)
 *     sub_18034E524 @ 0x18034E524 (sub_18034E524.c)
 *     sub_18034F3B4 @ 0x18034F3B4 (sub_18034F3B4.c)
 *     sub_18034F408 @ 0x18034F408 (sub_18034F408.c)
 *     sub_18034F45C @ 0x18034F45C (sub_18034F45C.c)
 *     sub_18034F4B0 @ 0x18034F4B0 (sub_18034F4B0.c)
 *     sub_1803AC51C @ 0x1803AC51C (sub_1803AC51C.c)
 *     sub_1803AC570 @ 0x1803AC570 (sub_1803AC570.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18034E40C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 16LL))(*(_QWORD *)a1 + 16LL);
  return result;
}
