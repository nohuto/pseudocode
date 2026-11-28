/*
 * XREFs of sub_1803EF560 @ 0x1803EF560
 * Callers:
 *     sub_1803EF060 @ 0x1803EF060 (sub_1803EF060.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF560(_QWORD *a1, _DWORD *a2)
{
  __int64 v2; // r14

  if ( *a2 == -1 )
    v2 = a1[20];
  else
    v2 = a1[16];
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v2 + 256LL))(v2, a2);
  else
    return (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(*a1 + 600LL))(a1, a2);
}
