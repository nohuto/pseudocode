/*
 * XREFs of sub_180420414 @ 0x180420414
 * Callers:
 *     sub_1801FE3A0 @ 0x1801FE3A0 (sub_1801FE3A0.c)
 *     sub_1801FE460 @ 0x1801FE460 (sub_1801FE460.c)
 *     sub_1801FE520 @ 0x1801FE520 (sub_1801FE520.c)
 *     sub_1803CDE30 @ 0x1803CDE30 (sub_1803CDE30.c)
 *     sub_1803D0CF0 @ 0x1803D0CF0 (sub_1803D0CF0.c)
 *     sub_18041CC10 @ 0x18041CC10 (sub_18041CC10.c)
 *     sub_18041CD00 @ 0x18041CD00 (sub_18041CD00.c)
 *     sub_18041CDC0 @ 0x18041CDC0 (sub_18041CDC0.c)
 *     sub_18041CE80 @ 0x18041CE80 (sub_18041CE80.c)
 *     sub_18041CF40 @ 0x18041CF40 (sub_18041CF40.c)
 *     sub_18041D000 @ 0x18041D000 (sub_18041D000.c)
 *     sub_18041D0C0 @ 0x18041D0C0 (sub_18041D0C0.c)
 *     sub_180466460 @ 0x180466460 (sub_180466460.c)
 *     sub_180501730 @ 0x180501730 (sub_180501730.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180420414(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64, __int64, __int128 *, __int64, _DWORD); // rbx
  __int64 result; // rax
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  if ( qword_1807609A0 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64, _DWORD))(*(_QWORD *)qword_1807609A0
                                                                                          + 64LL);
    v3 = xmmword_1806A9D68;
    return v1(qword_1807609A0, 2LL, 2LL, &v3, a1, 0);
  }
  return result;
}
