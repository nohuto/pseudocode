/*
 * XREFs of sub_18031BAFC @ 0x18031BAFC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180312650 @ 0x180312650 (sub_180312650.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_18031BAFC(__int64 a1)
{
  int result; // eax
  __int64 v3; // rdi

  *(_BYTE *)(a1 + 1357) = 0;
  result = UpdateWindow(*(HWND *)(a1 + 1008));
  v3 = *(_QWORD *)(a1 + 240);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  return result;
}
