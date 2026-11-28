/*
 * XREFs of sub_180467038 @ 0x180467038
 * Callers:
 *     sub_1801FCD34 @ 0x1801FCD34 (sub_1801FCD34.c)
 *     sub_18041566C @ 0x18041566C (sub_18041566C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180467038(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64, __int64, __int128 *, __int64, int); // rbx
  __int64 result; // rax
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  if ( qword_1807609A0 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64, int))(*(_QWORD *)qword_1807609A0
                                                                                       + 72LL);
    v3 = xmmword_1806A9D68;
    return v1(qword_1807609A0, 1LL, 2LL, &v3, a1, 1);
  }
  return result;
}
