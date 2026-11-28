/*
 * XREFs of sub_180420484 @ 0x180420484
 * Callers:
 *     sub_180502798 @ 0x180502798 (sub_180502798.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180420484(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64, __int64, __int128 *, __int64, int); // rbx
  __int64 result; // rax
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  if ( qword_1807609A0 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, __int64, int))(*(_QWORD *)qword_1807609A0
                                                                                       + 64LL);
    v3 = xmmword_1806A9D68;
    return v1(qword_1807609A0, 2LL, 2LL, &v3, a1, 4);
  }
  return result;
}
