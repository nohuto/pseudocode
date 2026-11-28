/*
 * XREFs of sub_1804245F0 @ 0x1804245F0
 * Callers:
 *     sub_180168CD0 @ 0x180168CD0 (sub_180168CD0.c)
 *     sub_180168CE0 @ 0x180168CE0 (sub_180168CE0.c)
 *     sub_180168CF0 @ 0x180168CF0 (sub_180168CF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804245F0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(v2 + 16))(*(_QWORD *)(v2 + 16));
  else
    *a2 = 2;
  return 0LL;
}
