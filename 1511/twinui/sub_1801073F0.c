/*
 * XREFs of sub_1801073F0 @ 0x1801073F0
 * Callers:
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_180106060 @ 0x180106060 (sub_180106060.c)
 *     sub_18010611C @ 0x18010611C (sub_18010611C.c)
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 *     sub_1803E7B30 @ 0x1803E7B30 (sub_1803E7B30.c)
 *     sub_1803E8B60 @ 0x1803E8B60 (sub_1803E8B60.c)
 *     sub_1803E8FCC @ 0x1803E8FCC (sub_1803E8FCC.c)
 *     sub_1803E90A0 @ 0x1803E90A0 (sub_1803E90A0.c)
 * Callees:
 *     sub_1801087E0 @ 0x1801087E0 (sub_1801087E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801073F0(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1801087E0 )
      return sub_1801087E0(v1);
    else
      return v3(v1);
  }
  return result;
}
