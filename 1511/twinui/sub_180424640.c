/*
 * XREFs of sub_180424640 @ 0x180424640
 * Callers:
 *     sub_18015E630 @ 0x18015E630 (sub_18015E630.c)
 *     sub_180168D00 @ 0x180168D00 (sub_180168D00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180424640(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(v2 + 16))(*(_QWORD *)(v2 + 16));
  else
    *a2 = 2;
  return 0LL;
}
