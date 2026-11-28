/*
 * XREFs of sub_180106004 @ 0x180106004
 * Callers:
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_180106060 @ 0x180106060 (sub_180106060.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 *     sub_1803E7B30 @ 0x1803E7B30 (sub_1803E7B30.c)
 *     sub_1803E8B60 @ 0x1803E8B60 (sub_1803E8B60.c)
 *     sub_1803E8FCC @ 0x1803E8FCC (sub_1803E8FCC.c)
 *     sub_1803E90A0 @ 0x1803E90A0 (sub_1803E90A0.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_18001CC40 @ 0x18001CC40 (sub_18001CC40.c)
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180106004(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rsi
  __int64 result; // rax

  v1 = a1 + 8;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL);
    if ( v3 == sub_18001CC40 )
      sub_18001CC40(*(_QWORD *)(a1 + 8));
    else
      v3(*(_QWORD *)(a1 + 8));
    return sub_1801073F0(v1);
  }
  return result;
}
