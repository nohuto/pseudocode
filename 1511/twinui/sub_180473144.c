/*
 * XREFs of sub_180473144 @ 0x180473144
 * Callers:
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180473144(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, __int64))(*(_QWORD *)v1 + 24LL))(
             *(_QWORD *)(a1 + 416),
             L"ViewCountDone",
             1LL,
             1LL);
  return result;
}
