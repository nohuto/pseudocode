/*
 * XREFs of sub_18054E164 @ 0x18054E164
 * Callers:
 *     sub_18025BD20 @ 0x18025BD20 (sub_18025BD20.c)
 *     sub_1805773A4 @ 0x1805773A4 (sub_1805773A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548E90 @ 0x180548E90 (sub_180548E90.c)
 */

__int64 __fastcall sub_18054E164(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  v3 = -2147467259;
  v4 = sub_180548E90(a1);
  if ( v4 )
    return (*(unsigned int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v4 + 56LL))(v4, &unk_1806A5F98, a2);
  return v3;
}
