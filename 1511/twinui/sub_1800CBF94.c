/*
 * XREFs of sub_1800CBF94 @ 0x1800CBF94
 * Callers:
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 *     sub_1800CC008 @ 0x1800CC008 (sub_1800CC008.c)
 *     sub_1801F1F00 @ 0x1801F1F00 (sub_1801F1F00.c)
 *     sub_1801F24E8 @ 0x1801F24E8 (sub_1801F24E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CBF94(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v3 = a1[1];
  if ( v3 )
  {
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *((_DWORD *)a1 + 6) = 0;
  *((_DWORD *)a1 + 7) = 0;
  *((_DWORD *)a1 + 4) = 10;
  *((_DWORD *)a1 + 5) = 11;
  *((_BYTE *)a1 + 32) = 0;
  return result;
}
