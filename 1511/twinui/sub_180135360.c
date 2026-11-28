/*
 * XREFs of sub_180135360 @ 0x180135360
 * Callers:
 *     sub_18006291C @ 0x18006291C (sub_18006291C.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_1803F7570 @ 0x1803F7570 (sub_1803F7570.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180135360(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, &dword_1805EEBE0, a2);
}
